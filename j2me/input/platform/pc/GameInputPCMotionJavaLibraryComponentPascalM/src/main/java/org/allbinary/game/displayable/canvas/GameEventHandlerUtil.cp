(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameEventHandlerUtil extends Object*)
TYPE
  GameEventHandlerUtil* = POINTER TO GameEventHandlerUtilDesc;
  GameEventHandlerUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameEventHandlerUtil__sinit: BOOLEAN;
PROCEDURE GameEventHandlerUtil__clinit*();
BEGIN
    IF GameEventHandlerUtil__sinit THEN RETURN END;
    GameEventHandlerUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameEventHandlerUtil__clinit;
PROCEDURE GameEventHandlerUtil__initFields*(this: GameEventHandlerUtil);
BEGIN
END GameEventHandlerUtil__initFields;
PROCEDURE GameEventHandlerUtil__init_0__p*(this: GameEventHandlerUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameEventHandlerUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameEventHandlerUtil__init_0__p;
PROCEDURE GameEventHandlerUtil__new_0__p*(): Object;
  VAR this: GameEventHandlerUtil;
BEGIN
    GameEventHandlerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameEventHandlerUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameEventHandlerUtil__new_0__p;
PROCEDURE GameEventHandlerUtil__s_removeAllListeners_0__p*();
BEGIN
    GameEventHandlerUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jm_removeAllListeners_0__h__cUpGameKeyEventHandler(UpGameKeyEventHandler__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAllListeners_0__h__cDownGameKeyEventHandler(DownGameKeyEventHandler__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END GameEventHandlerUtil__s_removeAllListeners_0__p;

