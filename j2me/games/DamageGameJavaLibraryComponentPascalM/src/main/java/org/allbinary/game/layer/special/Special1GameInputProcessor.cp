(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass Special1GameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  Special1GameInputProcessor* = POINTER TO Special1GameInputProcessorDesc;
  Special1GameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  Special1GameInputProcessor__sinit: BOOLEAN;
PROCEDURE Special1GameInputProcessor__clinit*();
BEGIN
    IF Special1GameInputProcessor__sinit THEN RETURN END;
    Special1GameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Special1GameInputProcessor__clinit;
PROCEDURE Special1GameInputProcessor__initFields*(this: Special1GameInputProcessor);
BEGIN
END Special1GameInputProcessor__initFields;
PROCEDURE Special1GameInputProcessor__init_1__pO*(this: Special1GameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        Special1GameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END Special1GameInputProcessor__init_1__pO;
PROCEDURE Special1GameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: Special1GameInputProcessor;
BEGIN
    Special1GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Special1GameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Special1GameInputProcessor__new_1__pO;
PROCEDURE (VAR this: Special1GameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_special1_2__hOO__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_allbinaryLayerManager, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

