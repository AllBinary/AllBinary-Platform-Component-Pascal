(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialAnalogRightTriggerGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialAnalogRightTriggerGameInputProcessor* = POINTER TO SpecialAnalogRightTriggerGameInputProcessorDesc;
  SpecialAnalogRightTriggerGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialAnalogRightTriggerGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialAnalogRightTriggerGameInputProcessor__clinit*();
BEGIN
    IF SpecialAnalogRightTriggerGameInputProcessor__sinit THEN RETURN END;
    SpecialAnalogRightTriggerGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogRightTriggerGameInputProcessor__clinit;
PROCEDURE SpecialAnalogRightTriggerGameInputProcessor__initFields*(this: SpecialAnalogRightTriggerGameInputProcessor);
BEGIN
END SpecialAnalogRightTriggerGameInputProcessor__initFields;
PROCEDURE SpecialAnalogRightTriggerGameInputProcessor__init_1__pO*(this: SpecialAnalogRightTriggerGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialAnalogRightTriggerGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogRightTriggerGameInputProcessor__init_1__pO;
PROCEDURE SpecialAnalogRightTriggerGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialAnalogRightTriggerGameInputProcessor;
BEGIN
    SpecialAnalogRightTriggerGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialAnalogRightTriggerGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialAnalogRightTriggerGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialAnalogRightTriggerGameInputProcessorDesc) m_processAnalog_3__pOOI_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object; l_yAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
        jm_rightTrigger_3__hOOI__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_allbinaryLayerManager, l_gameKeyEvent, l_yAnalogValue);
        IF jr_exc # NIL THEN RETURN END;
END m_processAnalog_3__pOOI_rV;

