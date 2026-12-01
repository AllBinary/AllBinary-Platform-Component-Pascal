(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass GameKeyEventUtil extends Object*)
TYPE
  GameKeyEventUtil* = POINTER TO GameKeyEventUtilDesc;
  GameKeyEventUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameKeyEventUtil__sinit: BOOLEAN;
PROCEDURE GameKeyEventUtil__clinit*();
BEGIN
    IF GameKeyEventUtil__sinit THEN RETURN END;
    GameKeyEventUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameKeyEventUtil__clinit;
PROCEDURE GameKeyEventUtil__initFields*(this: GameKeyEventUtil);
BEGIN
END GameKeyEventUtil__initFields;
PROCEDURE GameKeyEventUtil__init_0__p*(this: GameKeyEventUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameKeyEventUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameKeyEventUtil__init_0__p;
PROCEDURE GameKeyEventUtil__new_0__p*(): Object;
  VAR this: GameKeyEventUtil;
BEGIN
    GameKeyEventUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameKeyEventUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameKeyEventUtil__new_0__p;
PROCEDURE GameKeyEventUtil__s_getKey_1__pO*(l_anyType: Object): INTEGER;
  VAR
    l_gameKeyEvent: Object;
BEGIN
    GameKeyEventUtil__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        l_gameKeyEvent := jcast_GameKeyEvent(l_anyType);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_getKey_0__h__cGameKeyEvent(l_gameKeyEvent);
    RETURN 0;
END GameKeyEventUtil__s_getKey_1__pO;

