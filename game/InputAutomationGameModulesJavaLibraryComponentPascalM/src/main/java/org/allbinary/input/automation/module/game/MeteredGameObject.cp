(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.game*)

(*jclass MeteredGameObject extends Object implements MeteredGameObjectInterface*)
TYPE
  MeteredGameObject* = POINTER TO MeteredGameObjectDesc;
  MeteredGameObjectDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ratios*: JObjArray;
    f_good*: BOOLEAN;
    f_dropping*: BOOLEAN;
    f_minX*: Object;
    f_maxX*: Object;
    f_y*: Object;
    f_size*: Object;
    f_RATIOS_LABEL*: Object;
    f_IS_GOOD_LABEL*: Object;
    f_IS_DROPPPING_LABEL*: Object;
  END;
VAR
  MeteredGameObject__sinit: BOOLEAN;
PROCEDURE MeteredGameObject__clinit*();
BEGIN
    IF MeteredGameObject__sinit THEN RETURN END;
    MeteredGameObject__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MeteredGameObject__clinit;
PROCEDURE MeteredGameObject__initFields*(this: MeteredGameObject);
BEGIN
    this.f_good := FALSE;
    this.f_dropping := FALSE;
    this.f_RATIOS_LABEL := jr_str("Ratios: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IS_GOOD_LABEL := jr_str("isGood: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IS_DROPPPING_LABEL := jr_str("isDropping: ");
    IF jr_exc # NIL THEN RETURN END;
END MeteredGameObject__initFields;
PROCEDURE MeteredGameObject__init_4__pAOOOO*(this: MeteredGameObject; l_bufferedImage: JObjArray; l_minX: Object; l_maxX: Object; l_y: Object);
  VAR
    l_nominator: REAL;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MeteredGameObject__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        MeteredGameObject__u_setRatios_1__hAO(this, jr_newObjArray(jr_alen(l_bufferedImage)));
        IF jr_exc # NIL THEN RETURN END;
        MeteredGameObject__u_setMinX_1__hO(this, l_minX);
        IF jr_exc # NIL THEN RETURN END;
        MeteredGameObject__u_setMaxX_1__hO(this, l_maxX);
        IF jr_exc # NIL THEN RETURN END;
        MeteredGameObject__u_setY_1__hO(this, l_y);
        IF jr_exc # NIL THEN RETURN END;
        MeteredGameObject__u_setSize_1__hU(this, (l_maxX - l_minX));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_bufferedImage)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_nominator := GraphicsAnalysisUtil__s_getNominator_4__hOOOO(l_bufferedImage.a[l_index], MeteredGameObject__u_getMinX_0__h(this), MeteredGameObject__u_getMaxX_0__h(this), MeteredGameObject__u_getY_0__h(this));
            IF jr_exc # NIL THEN RETURN END;
            jr_asetObjArray(MeteredGameObject__u_getRatios_0__h(this), l_index, Double__new_1__hU((l_nominator / MeteredGameObject__u_getSize_0__h(this))));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_doubleValue_0__h(jr_elemObjArray(MeteredGameObject__u_getRatios_0__h(this), (jr_alen(l_bufferedImage) - 1))) > jr_d(0.93E0)) THEN
            MeteredGameObject__u_setGood_1__hZ(this, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            MeteredGameObject__u_setGood_1__hZ(this, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_doubleValue_0__h(jr_elemObjArray(MeteredGameObject__u_getRatios_0__h(this), (jr_alen(l_bufferedImage) - 1))) < jm_doubleValue_0__h(jr_elemObjArray(MeteredGameObject__u_getRatios_0__h(this), 0))) THEN
            MeteredGameObject__u_setDropping_1__hZ(this, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            MeteredGameObject__u_setDropping_1__hZ(this, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END MeteredGameObject__init_4__pAOOOO;
PROCEDURE MeteredGameObject__new_4__pAOOOO*(l_bufferedImage: JObjArray; l_minX: Object; l_maxX: Object; l_y: Object): Object;
  VAR this: MeteredGameObject;
BEGIN
    MeteredGameObject__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MeteredGameObject__init_4__pAOOOO(this, l_bufferedImage, l_minX, l_maxX, l_y);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MeteredGameObject__new_4__pAOOOO;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_isGood_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_good;
    RETURN FALSE;
END m_isGood_0__p_rZ;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_setGood_1__pZ_rV*(l_good: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_good := l_good;
END m_setGood_1__pZ_rV;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_isDropping_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_dropping;
    RETURN FALSE;
END m_isDropping_0__p_rZ;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_setDropping_1__pZ_rV*(l_dropping: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_dropping := l_dropping;
END m_setDropping_1__pZ_rV;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_getRatios_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_ratios;
    RETURN NIL;
END m_getRatios_0__p_rAO;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_commonSeps: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_RATIOS_LABEL);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(MeteredGameObject__u_getRatios_0__h(this.jself))) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h(jr_elemObjArray(MeteredGameObject__u_getRatios_0__h(this.jself), l_index)));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index < (jr_alen(MeteredGameObject__u_getRatios_0__h(this.jself)) - 1)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA_SEP__cCommonSeps(l_commonSeps));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IS_GOOD_LABEL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, MeteredGameObject__u_isGood_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IS_DROPPPING_LABEL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, MeteredGameObject__u_isDropping_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_setRatios_1__pAO_rV*(l_ratios: JObjArray), EXTENSIBLE;
BEGIN
        this.f_ratios := l_ratios;
END m_setRatios_1__pAO_rV;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_getMinX_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_minX;
    RETURN NIL;
END m_getMinX_0__p_rO;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_setMinX_1__pO_rV*(l_minX: Object), EXTENSIBLE;
BEGIN
        this.f_minX := l_minX;
END m_setMinX_1__pO_rV;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_getMaxX_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_maxX;
    RETURN NIL;
END m_getMaxX_0__p_rO;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_setMaxX_1__pO_rV*(l_maxX: Object), EXTENSIBLE;
BEGIN
        this.f_maxX := l_maxX;
END m_setMaxX_1__pO_rV;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_getY_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_y;
    RETURN NIL;
END m_getY_0__p_rO;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_setY_1__pO_rV*(l_y: Object), EXTENSIBLE;
BEGIN
        this.f_y := l_y;
END m_setY_1__pO_rV;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_getSize_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_size;
    RETURN NIL;
END m_getSize_0__p_rO;
PROCEDURE (VAR this: MeteredGameObjectDesc) m_setSize_1__pO_rV*(l_size: Object), EXTENSIBLE;
BEGIN
        this.f_size := l_size;
END m_setSize_1__pO_rV;

