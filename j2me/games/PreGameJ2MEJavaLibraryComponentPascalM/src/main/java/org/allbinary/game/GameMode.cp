(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass GameMode extends Object*)
TYPE
  GameMode* = POINTER TO GameModeDesc;
  GameModeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  GameMode__sinit: BOOLEAN;
  GameMode__sv_NONE*: Object;
  GameMode__sv_SERVER*: Object;
  GameMode__sv_CLIENT*: Object;
PROCEDURE GameMode__sget_NONE*(): Object; BEGIN GameMode__clinit(); RETURN GameMode__sv_NONE END GameMode__sget_NONE;
PROCEDURE GameMode__sset_NONE*(v: Object): Object; BEGIN GameMode__clinit(); GameMode__sv_NONE := v; RETURN v END GameMode__sset_NONE;
PROCEDURE GameMode__sget_SERVER*(): Object; BEGIN GameMode__clinit(); RETURN GameMode__sv_SERVER END GameMode__sget_SERVER;
PROCEDURE GameMode__sset_SERVER*(v: Object): Object; BEGIN GameMode__clinit(); GameMode__sv_SERVER := v; RETURN v END GameMode__sset_SERVER;
PROCEDURE GameMode__sget_CLIENT*(): Object; BEGIN GameMode__clinit(); RETURN GameMode__sv_CLIENT END GameMode__sget_CLIENT;
PROCEDURE GameMode__sset_CLIENT*(v: Object): Object; BEGIN GameMode__clinit(); GameMode__sv_CLIENT := v; RETURN v END GameMode__sset_CLIENT;
PROCEDURE GameMode__clinit*();
BEGIN
    IF GameMode__sinit THEN RETURN END;
    GameMode__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameMode__sv_NONE := GameMode__new_1__hT(jgetf_NULL_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    GameMode__sv_SERVER := GameMode__new_1__hT(jr_str("Server"));
    IF jr_exc # NIL THEN RETURN END;
    GameMode__sv_CLIENT := GameMode__new_1__hT(jr_str("Client"));
    IF jr_exc # NIL THEN RETURN END;
END GameMode__clinit;
PROCEDURE GameMode__initFields*(this: GameMode);
BEGIN
    this.f_name := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GameMode__initFields;
PROCEDURE GameMode__init_1__pT*(this: GameMode; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameMode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GameMode__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
END GameMode__init_1__pT;
PROCEDURE GameMode__new_1__pT*(l_name: Object): Object;
  VAR this: GameMode;
BEGIN
    GameMode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameMode__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameMode__new_1__pT;
PROCEDURE (VAR this: GameModeDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: GameModeDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: GameModeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN GameMode__u_getName_0__h(this.jself);
    RETURN NIL;
END m_toString_0__p_rT;

