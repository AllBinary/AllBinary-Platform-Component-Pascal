(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.game*)

(*jclass HitPointGameObject extends MeteredGameObject implements HitPointGameObjectInterface*)
TYPE
  HitPointGameObject* = POINTER TO HitPointGameObjectDesc;
  HitPointGameObjectDesc* = EXTENSIBLE RECORD (MeteredGameObjectDesc)
    f_damaged*: BOOLEAN;
    f_closeDeath*: BOOLEAN;
    f_HP_LABEL*: Object;
    f_IS_DAMAGED_LABEL*: Object;
    f_IS_CLOSE_DEATH_LABEL*: Object;
  END;
VAR
  HitPointGameObject__sinit: BOOLEAN;
PROCEDURE HitPointGameObject__clinit*();
BEGIN
    IF HitPointGameObject__sinit THEN RETURN END;
    HitPointGameObject__sinit := TRUE;
    MeteredGameObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HitPointGameObject__clinit;
PROCEDURE HitPointGameObject__initFields*(this: HitPointGameObject);
BEGIN
    this.f_damaged := FALSE;
    this.f_closeDeath := FALSE;
    this.f_HP_LABEL := jr_str("HP: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IS_DAMAGED_LABEL := jr_str("isDamaged: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IS_CLOSE_DEATH_LABEL := jr_str("isCloseDeath: ");
    IF jr_exc # NIL THEN RETURN END;
END HitPointGameObject__initFields;
PROCEDURE HitPointGameObject__init_4__pAOOOO*(this: HitPointGameObject; l_bufferedImage: JObjArray; l_minX: Object; l_maxX: Object; l_y: Object);
BEGIN
        MeteredGameObject__init_4__hAOOOO(this, l_bufferedImage, l_minX, l_maxX, l_y);
        IF jr_exc # NIL THEN RETURN END;
        HitPointGameObject__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_doubleValue_0__h(jr_elemObjArray(HitPointGameObject__u_getRatios_0__h(this), (jr_alen(l_bufferedImage) - 1))) < jr_d(1.0E0)) THEN
            HitPointGameObject__u_setDamaged_1__hZ(this, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            HitPointGameObject__u_setDamaged_1__hZ(this, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_doubleValue_0__h(jr_elemObjArray(HitPointGameObject__u_getRatios_0__h(this), (jr_alen(l_bufferedImage) - 1))) > jr_d(0.25E0)) THEN
            this.f_closeDeath := FALSE;
        ELSE
            this.f_closeDeath := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
END HitPointGameObject__init_4__pAOOOO;
PROCEDURE HitPointGameObject__new_4__pAOOOO*(l_bufferedImage: JObjArray; l_minX: Object; l_maxX: Object; l_y: Object): Object;
  VAR this: HitPointGameObject;
BEGIN
    HitPointGameObject__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HitPointGameObject__init_4__pAOOOO(this, l_bufferedImage, l_minX, l_maxX, l_y);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HitPointGameObject__new_4__pAOOOO;
PROCEDURE (VAR this: HitPointGameObjectDesc) m_isMoreThan_1__pF_rZ*(l_aFloat: SHORTREAL): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_doubleValue_0__h(jr_elemObjArray(HitPointGameObject__u_getRatios_0__h(this.jself), (jr_alen(HitPointGameObject__u_getRatios_0__h(this.jself)) - 1))) > jr_d(l_aFloat)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isMoreThan_1__pF_rZ;
PROCEDURE (VAR this: HitPointGameObjectDesc) m_isCloseDeath_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_closeDeath;
    RETURN FALSE;
END m_isCloseDeath_0__p_rZ;
PROCEDURE (VAR this: HitPointGameObjectDesc) m_setCloseDeath_1__pZ_rV*(l_closeDeath: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_closeDeath := l_closeDeath;
END m_setCloseDeath_1__pZ_rV;
PROCEDURE (VAR this: HitPointGameObjectDesc) m_isDamaged_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_damaged;
    RETURN FALSE;
END m_isDamaged_0__p_rZ;
PROCEDURE (VAR this: HitPointGameObjectDesc) m_setDamaged_1__pZ_rV*(l_damaged: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_damaged := l_damaged;
END m_setDamaged_1__pZ_rV;
PROCEDURE (VAR this: HitPointGameObjectDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_stringBuffer: Object;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_HP_LABEL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, HitPointGameObject__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IS_DAMAGED_LABEL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, HitPointGameObject__u_isDamaged_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IS_CLOSE_DEATH_LABEL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, HitPointGameObject__u_isCloseDeath_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

