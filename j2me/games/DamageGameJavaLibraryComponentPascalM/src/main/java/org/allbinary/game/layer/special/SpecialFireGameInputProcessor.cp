(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialFireGameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  SpecialFireGameInputProcessor* = POINTER TO SpecialFireGameInputProcessorDesc;
  SpecialFireGameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  SpecialFireGameInputProcessor__sinit: BOOLEAN;
PROCEDURE SpecialFireGameInputProcessor__clinit*();
BEGIN
    IF SpecialFireGameInputProcessor__sinit THEN RETURN END;
    SpecialFireGameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialFireGameInputProcessor__clinit;
PROCEDURE SpecialFireGameInputProcessor__initFields*(this: SpecialFireGameInputProcessor);
BEGIN
END SpecialFireGameInputProcessor__initFields;
PROCEDURE SpecialFireGameInputProcessor__init_1__pO*(this: SpecialFireGameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialFireGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialFireGameInputProcessor__init_1__pO;
PROCEDURE SpecialFireGameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialFireGameInputProcessor;
BEGIN
    SpecialFireGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialFireGameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialFireGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialFireGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_fire_2__hOO__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_allbinaryLayerManager, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

