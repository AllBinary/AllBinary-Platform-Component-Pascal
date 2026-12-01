(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.game*)

(*jclass MagicGameObject extends MeteredGameObject implements MagicGameObjectInterface*)
TYPE
  MagicGameObject* = POINTER TO MagicGameObjectDesc;
  MagicGameObjectDesc* = EXTENSIBLE RECORD (MeteredGameObjectDesc)
    f_MP_LABEL*: Object;
  END;
VAR
  MagicGameObject__sinit: BOOLEAN;
PROCEDURE MagicGameObject__clinit*();
BEGIN
    IF MagicGameObject__sinit THEN RETURN END;
    MagicGameObject__sinit := TRUE;
    MeteredGameObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MagicGameObject__clinit;
PROCEDURE MagicGameObject__initFields*(this: MagicGameObject);
BEGIN
    this.f_MP_LABEL := jr_str("MP:");
    IF jr_exc # NIL THEN RETURN END;
END MagicGameObject__initFields;
PROCEDURE MagicGameObject__init_4__pAOOOO*(this: MagicGameObject; l_bufferedImage: JObjArray; l_minX: Object; l_maxX: Object; l_y: Object);
BEGIN
        MeteredGameObject__init_4__hAOOOO(this, l_bufferedImage, l_minX, l_maxX, l_y);
        IF jr_exc # NIL THEN RETURN END;
        MagicGameObject__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END MagicGameObject__init_4__pAOOOO;
PROCEDURE MagicGameObject__new_4__pAOOOO*(l_bufferedImage: JObjArray; l_minX: Object; l_maxX: Object; l_y: Object): Object;
  VAR this: MagicGameObject;
BEGIN
    MagicGameObject__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MagicGameObject__init_4__pAOOOO(this, l_bufferedImage, l_minX, l_maxX, l_y);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MagicGameObject__new_4__pAOOOO;
PROCEDURE (VAR this: MagicGameObjectDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_MP_LABEL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, MagicGameObject__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

