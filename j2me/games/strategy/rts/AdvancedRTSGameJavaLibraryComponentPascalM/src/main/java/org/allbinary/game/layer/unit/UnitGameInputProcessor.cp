(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.unit*)

(*jclass UnitGameInputProcessor extends GameInputProcessor*)
TYPE
  UnitGameInputProcessor* = POINTER TO UnitGameInputProcessorDesc;
  UnitGameInputProcessorDesc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_unitLayer*: Object;
  END;
VAR
  UnitGameInputProcessor__sinit: BOOLEAN;
PROCEDURE UnitGameInputProcessor__clinit*();
BEGIN
    IF UnitGameInputProcessor__sinit THEN RETURN END;
    UnitGameInputProcessor__sinit := TRUE;
    GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UnitGameInputProcessor__clinit;
PROCEDURE UnitGameInputProcessor__initFields*(this: UnitGameInputProcessor);
BEGIN
END UnitGameInputProcessor__initFields;
PROCEDURE UnitGameInputProcessor__init_1__pO*(this: UnitGameInputProcessor; l_unitLayer: Object);
BEGIN
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UnitGameInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_unitLayer := l_unitLayer;
END UnitGameInputProcessor__init_1__pO;
PROCEDURE UnitGameInputProcessor__new_1__pO*(l_unitLayer: Object): Object;
  VAR this: UnitGameInputProcessor;
BEGIN
    UnitGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UnitGameInputProcessor__init_1__pO(this, l_unitLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UnitGameInputProcessor__new_1__pO;

