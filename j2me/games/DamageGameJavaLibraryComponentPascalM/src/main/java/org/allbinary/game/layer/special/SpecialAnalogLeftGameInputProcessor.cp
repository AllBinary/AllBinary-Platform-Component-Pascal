(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialAnalogLeftGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialAnalogLeftGameInputProcessor* = POINTER TO SpecialAnalogLeftGameInputProcessorDesc;
  SpecialAnalogLeftGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialAnalogLeftGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialAnalogLeftGameInputProcessor__clinit*();
BEGIN
    IF SpecialAnalogLeftGameInputProcessor__sinit THEN RETURN END;
    SpecialAnalogLeftGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogLeftGameInputProcessor__clinit;
PROCEDURE SpecialAnalogLeftGameInputProcessor__initFields*(this: SpecialAnalogLeftGameInputProcessor);
BEGIN
END SpecialAnalogLeftGameInputProcessor__initFields;
PROCEDURE SpecialAnalogLeftGameInputProcessor__init_1__pO*(this: SpecialAnalogLeftGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialAnalogLeftGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogLeftGameInputProcessor__init_1__pO;
PROCEDURE SpecialAnalogLeftGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialAnalogLeftGameInputProcessor;
BEGIN
    SpecialAnalogLeftGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialAnalogLeftGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialAnalogLeftGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialAnalogLeftGameInputProcessorDesc) m_processAnalog_3__pOOI_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object; l_xAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
        jm_leftAnalog_1__hI__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_xAnalogValue);
        IF jr_exc # NIL THEN RETURN END;
END m_processAnalog_3__pOOI_rV;

