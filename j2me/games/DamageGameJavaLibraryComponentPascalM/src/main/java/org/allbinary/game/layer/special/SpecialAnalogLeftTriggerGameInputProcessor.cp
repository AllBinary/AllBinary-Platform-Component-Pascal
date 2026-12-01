(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialAnalogLeftTriggerGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialAnalogLeftTriggerGameInputProcessor* = POINTER TO SpecialAnalogLeftTriggerGameInputProcessorDesc;
  SpecialAnalogLeftTriggerGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialAnalogLeftTriggerGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialAnalogLeftTriggerGameInputProcessor__clinit*();
BEGIN
    IF SpecialAnalogLeftTriggerGameInputProcessor__sinit THEN RETURN END;
    SpecialAnalogLeftTriggerGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogLeftTriggerGameInputProcessor__clinit;
PROCEDURE SpecialAnalogLeftTriggerGameInputProcessor__initFields*(this: SpecialAnalogLeftTriggerGameInputProcessor);
BEGIN
END SpecialAnalogLeftTriggerGameInputProcessor__initFields;
PROCEDURE SpecialAnalogLeftTriggerGameInputProcessor__init_1__pO*(this: SpecialAnalogLeftTriggerGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialAnalogLeftTriggerGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogLeftTriggerGameInputProcessor__init_1__pO;
PROCEDURE SpecialAnalogLeftTriggerGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialAnalogLeftTriggerGameInputProcessor;
BEGIN
    SpecialAnalogLeftTriggerGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialAnalogLeftTriggerGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialAnalogLeftTriggerGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialAnalogLeftTriggerGameInputProcessorDesc) m_processAnalog_3__pOOI_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object; l_yAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
        jm_leftTrigger_3__hOOI__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_allbinaryLayerManager, l_gameKeyEvent, l_yAnalogValue);
        IF jr_exc # NIL THEN RETURN END;
END m_processAnalog_3__pOOI_rV;

