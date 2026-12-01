(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass Special4GameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  Special4GameInputProcessor* = POINTER TO Special4GameInputProcessorDesc;
  Special4GameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  Special4GameInputProcessor__sinit: BOOLEAN;
PROCEDURE Special4GameInputProcessor__clinit*();
BEGIN
    IF Special4GameInputProcessor__sinit THEN RETURN END;
    Special4GameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Special4GameInputProcessor__clinit;
PROCEDURE Special4GameInputProcessor__initFields*(this: Special4GameInputProcessor);
BEGIN
END Special4GameInputProcessor__initFields;
PROCEDURE Special4GameInputProcessor__init_1__pO*(this: Special4GameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        Special4GameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END Special4GameInputProcessor__init_1__pO;
PROCEDURE Special4GameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: Special4GameInputProcessor;
BEGIN
    Special4GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Special4GameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Special4GameInputProcessor__new_1__pO;
PROCEDURE (VAR this: Special4GameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_special4_2__hOO__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_allbinaryLayerManager, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

