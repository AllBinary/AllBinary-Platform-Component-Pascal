(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.state*)

(*jclass GameState extends Object*)
TYPE
  GameState* = POINTER TO GameStateDesc;
  GameStateDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  GameState__sinit: BOOLEAN;
PROCEDURE GameState__clinit*();
BEGIN
    IF GameState__sinit THEN RETURN END;
    GameState__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameState__clinit;
PROCEDURE GameState__initFields*(this: GameState);
BEGIN
END GameState__initFields;
PROCEDURE GameState__init_2__pTI*(this: GameState; l_name: Object; l_state: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameState__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END GameState__init_2__pTI;
PROCEDURE GameState__new_2__pTI*(l_name: Object; l_state: INTEGER): Object;
  VAR this: GameState;
BEGIN
    GameState__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameState__init_2__pTI(this, l_name, l_state);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameState__new_2__pTI;
PROCEDURE (VAR this: GameStateDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

