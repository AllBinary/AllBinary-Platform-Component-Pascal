(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialGameInputProcessor extends GameInputProcessor*)
TYPE
  SpecialGameInputProcessor* = POINTER TO SpecialGameInputProcessorDesc;
  SpecialGameInputProcessorDesc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_collidableDestroyableDamageableLayer*: Object;
  END;
VAR
  SpecialGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialGameInputProcessor__clinit*();
BEGIN
    IF SpecialGameInputProcessor__sinit THEN RETURN END;
    SpecialGameInputProcessor__sinit := TRUE;
    GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialGameInputProcessor__clinit;
PROCEDURE SpecialGameInputProcessor__initFields*(this: SpecialGameInputProcessor);
BEGIN
END SpecialGameInputProcessor__initFields;
PROCEDURE SpecialGameInputProcessor__init_1__pO*(this: SpecialGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SpecialGameInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_collidableDestroyableDamageableLayer := l_collidableDestroyableDamageableLayer;
END SpecialGameInputProcessor__init_1__pO;
PROCEDURE SpecialGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialGameInputProcessor;
BEGIN
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialGameInputProcessor__new_1__pO;

