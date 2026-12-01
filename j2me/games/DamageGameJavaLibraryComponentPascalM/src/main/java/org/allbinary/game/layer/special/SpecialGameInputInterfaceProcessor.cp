(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialGameInputInterfaceProcessor extends GameInputProcessor*)
TYPE
  SpecialGameInputInterfaceProcessor* = POINTER TO SpecialGameInputInterfaceProcessorDesc;
  SpecialGameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_specialGameInputInterface*: Object;
  END;
VAR
  SpecialGameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE SpecialGameInputInterfaceProcessor__clinit*();
BEGIN
    IF SpecialGameInputInterfaceProcessor__sinit THEN RETURN END;
    SpecialGameInputInterfaceProcessor__sinit := TRUE;
    GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialGameInputInterfaceProcessor__clinit;
PROCEDURE SpecialGameInputInterfaceProcessor__initFields*(this: SpecialGameInputInterfaceProcessor);
BEGIN
END SpecialGameInputInterfaceProcessor__initFields;
PROCEDURE SpecialGameInputInterfaceProcessor__init_1__pO*(this: SpecialGameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SpecialGameInputInterfaceProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_specialGameInputInterface := l_collidableDestroyableDamageableLayer;
END SpecialGameInputInterfaceProcessor__init_1__pO;
PROCEDURE SpecialGameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialGameInputInterfaceProcessor;
BEGIN
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialGameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialGameInputInterfaceProcessor__new_1__pO;

