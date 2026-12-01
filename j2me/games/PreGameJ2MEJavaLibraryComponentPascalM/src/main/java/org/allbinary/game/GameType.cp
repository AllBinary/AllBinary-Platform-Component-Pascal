(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass GameType extends Object*)
TYPE
  GameType* = POINTER TO GameTypeDesc;
  GameTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  GameType__sinit: BOOLEAN;
PROCEDURE GameType__clinit*();
BEGIN
    IF GameType__sinit THEN RETURN END;
    GameType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameType__clinit;
PROCEDURE GameType__initFields*(this: GameType);
BEGIN
END GameType__initFields;
PROCEDURE GameType__init_1__pT*(this: GameType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END GameType__init_1__pT;
PROCEDURE GameType__new_1__pT*(l_name: Object): Object;
  VAR this: GameType;
BEGIN
    GameType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameType__new_1__pT;
PROCEDURE (VAR this: GameTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

