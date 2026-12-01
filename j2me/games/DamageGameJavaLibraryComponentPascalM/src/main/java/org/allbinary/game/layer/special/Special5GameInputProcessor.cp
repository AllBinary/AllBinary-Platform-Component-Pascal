(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass Special5GameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  Special5GameInputProcessor* = POINTER TO Special5GameInputProcessorDesc;
  Special5GameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  Special5GameInputProcessor__sinit: BOOLEAN;
PROCEDURE Special5GameInputProcessor__clinit*();
BEGIN
    IF Special5GameInputProcessor__sinit THEN RETURN END;
    Special5GameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Special5GameInputProcessor__clinit;
PROCEDURE Special5GameInputProcessor__initFields*(this: Special5GameInputProcessor);
BEGIN
END Special5GameInputProcessor__initFields;
PROCEDURE Special5GameInputProcessor__init_1__pO*(this: Special5GameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        Special5GameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END Special5GameInputProcessor__init_1__pO;
PROCEDURE Special5GameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: Special5GameInputProcessor;
BEGIN
    Special5GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Special5GameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Special5GameInputProcessor__new_1__pO;
PROCEDURE (VAR this: Special5GameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_special5_2__hOO__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_allbinaryLayerManager, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

