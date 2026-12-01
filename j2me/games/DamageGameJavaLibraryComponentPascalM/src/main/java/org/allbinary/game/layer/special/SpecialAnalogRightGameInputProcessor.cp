(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialAnalogRightGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialAnalogRightGameInputProcessor* = POINTER TO SpecialAnalogRightGameInputProcessorDesc;
  SpecialAnalogRightGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialAnalogRightGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialAnalogRightGameInputProcessor__clinit*();
BEGIN
    IF SpecialAnalogRightGameInputProcessor__sinit THEN RETURN END;
    SpecialAnalogRightGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogRightGameInputProcessor__clinit;
PROCEDURE SpecialAnalogRightGameInputProcessor__initFields*(this: SpecialAnalogRightGameInputProcessor);
BEGIN
END SpecialAnalogRightGameInputProcessor__initFields;
PROCEDURE SpecialAnalogRightGameInputProcessor__init_1__pO*(this: SpecialAnalogRightGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialAnalogRightGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogRightGameInputProcessor__init_1__pO;
PROCEDURE SpecialAnalogRightGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialAnalogRightGameInputProcessor;
BEGIN
    SpecialAnalogRightGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialAnalogRightGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialAnalogRightGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialAnalogRightGameInputProcessorDesc) m_processAnalog_3__pOOI_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object; l_xAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
        jm_rightAnalog_1__hI__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_xAnalogValue);
        IF jr_exc # NIL THEN RETURN END;
END m_processAnalog_3__pOOI_rV;

