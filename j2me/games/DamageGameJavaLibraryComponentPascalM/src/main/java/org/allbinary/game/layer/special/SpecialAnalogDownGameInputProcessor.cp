(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialAnalogDownGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialAnalogDownGameInputProcessor* = POINTER TO SpecialAnalogDownGameInputProcessorDesc;
  SpecialAnalogDownGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialAnalogDownGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialAnalogDownGameInputProcessor__clinit*();
BEGIN
    IF SpecialAnalogDownGameInputProcessor__sinit THEN RETURN END;
    SpecialAnalogDownGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogDownGameInputProcessor__clinit;
PROCEDURE SpecialAnalogDownGameInputProcessor__initFields*(this: SpecialAnalogDownGameInputProcessor);
BEGIN
END SpecialAnalogDownGameInputProcessor__initFields;
PROCEDURE SpecialAnalogDownGameInputProcessor__init_1__pO*(this: SpecialAnalogDownGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialAnalogDownGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialAnalogDownGameInputProcessor__init_1__pO;
PROCEDURE SpecialAnalogDownGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialAnalogDownGameInputProcessor;
BEGIN
    SpecialAnalogDownGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialAnalogDownGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialAnalogDownGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialAnalogDownGameInputProcessorDesc) m_processAnalog_3__pOOI_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object; l_yAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
        jm_downAnalog_1__hI__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_yAnalogValue);
        IF jr_exc # NIL THEN RETURN END;
END m_processAnalog_3__pOOI_rV;

