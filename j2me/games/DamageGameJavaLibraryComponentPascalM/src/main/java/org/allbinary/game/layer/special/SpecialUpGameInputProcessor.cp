(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialUpGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialUpGameInputProcessor* = POINTER TO SpecialUpGameInputProcessorDesc;
  SpecialUpGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialUpGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialUpGameInputProcessor__clinit*();
BEGIN
    IF SpecialUpGameInputProcessor__sinit THEN RETURN END;
    SpecialUpGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialUpGameInputProcessor__clinit;
PROCEDURE SpecialUpGameInputProcessor__initFields*(this: SpecialUpGameInputProcessor);
BEGIN
END SpecialUpGameInputProcessor__initFields;
PROCEDURE SpecialUpGameInputProcessor__init_1__pO*(this: SpecialUpGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialUpGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialUpGameInputProcessor__init_1__pO;
PROCEDURE SpecialUpGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialUpGameInputProcessor;
BEGIN
    SpecialUpGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialUpGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialUpGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialUpGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_up_0__h__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

