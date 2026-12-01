(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass Special3GameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  Special3GameInputProcessor* = POINTER TO Special3GameInputProcessorDesc;
  Special3GameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  Special3GameInputProcessor__sinit: BOOLEAN;
PROCEDURE Special3GameInputProcessor__clinit*();
BEGIN
    IF Special3GameInputProcessor__sinit THEN RETURN END;
    Special3GameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Special3GameInputProcessor__clinit;
PROCEDURE Special3GameInputProcessor__initFields*(this: Special3GameInputProcessor);
BEGIN
END Special3GameInputProcessor__initFields;
PROCEDURE Special3GameInputProcessor__init_1__pO*(this: Special3GameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        Special3GameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END Special3GameInputProcessor__init_1__pO;
PROCEDURE Special3GameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: Special3GameInputProcessor;
BEGIN
    Special3GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Special3GameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Special3GameInputProcessor__new_1__pO;
PROCEDURE (VAR this: Special3GameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_special3_2__hOO__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_allbinaryLayerManager, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

