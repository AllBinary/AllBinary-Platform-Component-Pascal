(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat.destroy.event*)

(*jclass DestroyEventFactory extends Object implements AllBinaryEventObjectFactoryInterface*)
TYPE
  DestroyEventFactory* = POINTER TO DestroyEventFactoryDesc;
  DestroyEventFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_combatGameCanvas*: Object;
  END;
VAR
  DestroyEventFactory__sinit: BOOLEAN;
PROCEDURE DestroyEventFactory__clinit*();
BEGIN
    IF DestroyEventFactory__sinit THEN RETURN END;
    DestroyEventFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DestroyEventFactory__clinit;
PROCEDURE DestroyEventFactory__initFields*(this: DestroyEventFactory);
BEGIN
END DestroyEventFactory__initFields;
PROCEDURE DestroyEventFactory__init_1__pO*(this: DestroyEventFactory; l_combatGameCanvas: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DestroyEventFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_combatGameCanvas := l_combatGameCanvas;
END DestroyEventFactory__init_1__pO;
PROCEDURE DestroyEventFactory__new_1__pO*(l_combatGameCanvas: Object): Object;
  VAR this: DestroyEventFactory;
BEGIN
    DestroyEventFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DestroyEventFactory__init_1__pO(this, l_combatGameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DestroyEventFactory__new_1__pO;
PROCEDURE (VAR this: DestroyEventFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN DestroyedEvent__new_1__hO(this.f_combatGameCanvas);
    RETURN NIL;
END m_getInstance_0__p_rO;

