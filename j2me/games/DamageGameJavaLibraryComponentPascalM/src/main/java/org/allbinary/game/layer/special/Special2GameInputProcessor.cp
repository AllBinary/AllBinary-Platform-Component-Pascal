(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass Special2GameInputProcessor extends SpecialGameInputProcessor*)
TYPE
  Special2GameInputProcessor* = POINTER TO Special2GameInputProcessorDesc;
  Special2GameInputProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputProcessorDesc)
  END;
VAR
  Special2GameInputProcessor__sinit: BOOLEAN;
PROCEDURE Special2GameInputProcessor__clinit*();
BEGIN
    IF Special2GameInputProcessor__sinit THEN RETURN END;
    Special2GameInputProcessor__sinit := TRUE;
    SpecialGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Special2GameInputProcessor__clinit;
PROCEDURE Special2GameInputProcessor__initFields*(this: Special2GameInputProcessor);
BEGIN
END Special2GameInputProcessor__initFields;
PROCEDURE Special2GameInputProcessor__init_1__pO*(this: Special2GameInputProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        Special2GameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END Special2GameInputProcessor__init_1__pO;
PROCEDURE Special2GameInputProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: Special2GameInputProcessor;
BEGIN
    Special2GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Special2GameInputProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Special2GameInputProcessor__new_1__pO;
PROCEDURE (VAR this: Special2GameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_special2_2__hOO__cCollidableDestroyableDamageableLayer(this.f_collidableDestroyableDamageableLayer, l_allbinaryLayerManager, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

