(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass GameKeyUtil extends Object*)
TYPE
  GameKeyUtil* = POINTER TO GameKeyUtilDesc;
  GameKeyUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameKeyUtil__sinit: BOOLEAN;
  GameKeyUtil__sv_instance*: Object;
PROCEDURE GameKeyUtil__sget_instance*(): Object; BEGIN GameKeyUtil__clinit(); RETURN GameKeyUtil__sv_instance END GameKeyUtil__sget_instance;
PROCEDURE GameKeyUtil__sset_instance*(v: Object): Object; BEGIN GameKeyUtil__clinit(); GameKeyUtil__sv_instance := v; RETURN v END GameKeyUtil__sset_instance;
PROCEDURE GameKeyUtil__clinit*();
BEGIN
    IF GameKeyUtil__sinit THEN RETURN END;
    GameKeyUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameKeyUtil__sv_instance := GameKeyUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameKeyUtil__clinit;
PROCEDURE GameKeyUtil__initFields*(this: GameKeyUtil);
BEGIN
END GameKeyUtil__initFields;
PROCEDURE GameKeyUtil__init_0__p*(this: GameKeyUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameKeyUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameKeyUtil__init_0__p;
PROCEDURE GameKeyUtil__new_0__p*(): Object;
  VAR this: GameKeyUtil;
BEGIN
    GameKeyUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameKeyUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameKeyUtil__new_0__p;
PROCEDURE (VAR this: GameKeyUtilDesc) m_isDirectionKey_1__pI_rZ*(l_key: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((((l_key = Canvas__sget_UP()) OR (l_key = Canvas__sget_DOWN())) OR (l_key = Canvas__sget_LEFT())) OR (l_key = Canvas__sget_RIGHT())) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isDirectionKey_1__pI_rZ;
PROCEDURE GameKeyUtil__s_getInstance_0__p*(): Object;
BEGIN
    GameKeyUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameKeyUtil__sget_instance();
    RETURN NIL;
END GameKeyUtil__s_getInstance_0__p;

