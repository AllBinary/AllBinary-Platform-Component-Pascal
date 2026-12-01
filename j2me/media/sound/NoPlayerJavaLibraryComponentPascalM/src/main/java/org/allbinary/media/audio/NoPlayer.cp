(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass NoPlayer extends BasicPlayer*)
TYPE
  NoPlayer* = POINTER TO NoPlayerDesc;
  NoPlayerDesc* = EXTENSIBLE RECORD (BasicPlayerDesc)
  END;
VAR
  NoPlayer__sinit: BOOLEAN;
  NoPlayer__sv_NO_PLAYER*: Object;
PROCEDURE NoPlayer__sget_NO_PLAYER*(): Object; BEGIN NoPlayer__clinit(); RETURN NoPlayer__sv_NO_PLAYER END NoPlayer__sget_NO_PLAYER;
PROCEDURE NoPlayer__sset_NO_PLAYER*(v: Object): Object; BEGIN NoPlayer__clinit(); NoPlayer__sv_NO_PLAYER := v; RETURN v END NoPlayer__sset_NO_PLAYER;
PROCEDURE NoPlayer__clinit*();
BEGIN
    IF NoPlayer__sinit THEN RETURN END;
    NoPlayer__sinit := TRUE;
    BasicPlayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoPlayer__sv_NO_PLAYER := NoPlayer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoPlayer__clinit;
PROCEDURE NoPlayer__initFields*(this: NoPlayer);
BEGIN
END NoPlayer__initFields;
PROCEDURE NoPlayer__init_0__p*(this: NoPlayer);
BEGIN
    BasicPlayer__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoPlayer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoPlayer__init_0__p;
PROCEDURE NoPlayer__new_0__p*(): Object;
  VAR this: NoPlayer;
BEGIN
    NoPlayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoPlayer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoPlayer__new_0__p;
PROCEDURE (VAR this: NoPlayerDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_close_0__p_rV;
PROCEDURE (VAR this: NoPlayerDesc) m_getContentType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getContentType_0__p_rT;
PROCEDURE (VAR this: NoPlayerDesc) m_getControl_1__pT_rO*(l_controlType: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NullControl__new_0__h();
    RETURN NIL;
END m_getControl_1__pT_rO;
PROCEDURE (VAR this: NoPlayerDesc) m_getControls_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(0);
    RETURN NIL;
END m_getControls_0__p_rAO;

