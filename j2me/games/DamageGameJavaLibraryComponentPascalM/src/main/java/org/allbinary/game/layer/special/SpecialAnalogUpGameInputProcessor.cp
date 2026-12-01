(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialAnalogUpGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialAnalogUpGameInputProcessor* = POINTER TO SpecialAnalogUpGameInputProcessorDesc;
  SpecialAnalogUpGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialAnalogUpGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialAnalogUpGameInputProcessor__clinit*();
BEGIN
    IF SpecialAnalogUpGameInputProcessor__sinit THEN RETURN END;
    SpecialAnalogUpGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogUpGameInputProcessor__clinit;
PROCEDURE SpecialAnalogUpGameInputProcessor__initFields*(this: SpecialAnalogUpGameInputProcessor);
BEGIN
END SpecialAnalogUpGameInputProcessor__initFields;
PROCEDURE SpecialAnalogUpGameInputProcessor__init_1__pO*(this: SpecialAnalogUpGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialAnalogUpGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogUpGameInputProcessor__init_1__pO;
PROCEDURE SpecialAnalogUpGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialAnalogUpGameInputProcessor;
BEGIN
    SpecialAnalogUpGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialAnalogUpGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialAnalogUpGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialAnalogUpGameInputProcessorDesc) m_processAnalog_3__pOOI_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object; l_yAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
        jm_upAnalog_1__hI__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_yAnalogValue);
        IF jr_exc # NIL THEN RETURN END;
END m_processAnalog_3__pOOI_rV;

