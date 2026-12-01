(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass NoPlayerGameInput extends PlayerGameInput*)
TYPE
  NoPlayerGameInput* = POINTER TO NoPlayerGameInputDesc;
  NoPlayerGameInputDesc* = EXTENSIBLE RECORD (PlayerGameInputDesc)
  END;
VAR
  NoPlayerGameInput__sinit: BOOLEAN;
  NoPlayerGameInput__sv_SINGLETON*: Object;
PROCEDURE NoPlayerGameInput__sget_SINGLETON*(): Object; BEGIN NoPlayerGameInput__clinit(); RETURN NoPlayerGameInput__sv_SINGLETON END NoPlayerGameInput__sget_SINGLETON;
PROCEDURE NoPlayerGameInput__sset_SINGLETON*(v: Object): Object; BEGIN NoPlayerGameInput__clinit(); NoPlayerGameInput__sv_SINGLETON := v; RETURN v END NoPlayerGameInput__sset_SINGLETON;
PROCEDURE NoPlayerGameInput__clinit*();
BEGIN
    IF NoPlayerGameInput__sinit THEN RETURN END;
    NoPlayerGameInput__sinit := TRUE;
    PlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoPlayerGameInput__sv_SINGLETON := NoPlayerGameInput__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoPlayerGameInput__clinit;
PROCEDURE NoPlayerGameInput__initFields*(this: NoPlayerGameInput);
BEGIN
END NoPlayerGameInput__initFields;
PROCEDURE NoPlayerGameInput__s_getInstance_0__p*(): Object;
BEGIN
    NoPlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoPlayerGameInput__sget_SINGLETON();
    RETURN NIL;
END NoPlayerGameInput__s_getInstance_0__p;
PROCEDURE NoPlayerGameInput__init_0__p*(this: NoPlayerGameInput);
BEGIN
        PlayerGameInput__init_3__hOOI(this, BasicArrayListD__new_0__h(), BasicArrayListD__new_0__h(), (-1));
        IF jr_exc # NIL THEN RETURN END;
        NoPlayerGameInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NoPlayerGameInput__init_0__p;
PROCEDURE NoPlayerGameInput__new_0__p*(): Object;
  VAR this: NoPlayerGameInput;
BEGIN
    NoPlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoPlayerGameInput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoPlayerGameInput__new_0__p;
PROCEDURE (VAR this: NoPlayerGameInputDesc) m_onDownGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_onDownGameKeyEvent_1__pO_rV;
PROCEDURE (VAR this: NoPlayerGameInputDesc) m_onUpGameKeyEvent_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_onUpGameKeyEvent_1__pO_rV;

