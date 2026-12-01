(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass Special3GameInputInterfaceProcessor extends SpecialGameInputInterfaceProcessor*)
TYPE
  Special3GameInputInterfaceProcessor* = POINTER TO Special3GameInputInterfaceProcessorDesc;
  Special3GameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputInterfaceProcessorDesc)
  END;
VAR
  Special3GameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE Special3GameInputInterfaceProcessor__clinit*();
BEGIN
    IF Special3GameInputInterfaceProcessor__sinit THEN RETURN END;
    Special3GameInputInterfaceProcessor__sinit := TRUE;
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Special3GameInputInterfaceProcessor__clinit;
PROCEDURE Special3GameInputInterfaceProcessor__initFields*(this: Special3GameInputInterfaceProcessor);
BEGIN
END Special3GameInputInterfaceProcessor__initFields;
PROCEDURE Special3GameInputInterfaceProcessor__init_1__pO*(this: Special3GameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputInterfaceProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        Special3GameInputInterfaceProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END Special3GameInputInterfaceProcessor__init_1__pO;
PROCEDURE Special3GameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: Special3GameInputInterfaceProcessor;
BEGIN
    Special3GameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Special3GameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Special3GameInputInterfaceProcessor__new_1__pO;
PROCEDURE (VAR this: Special3GameInputInterfaceProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_special3_2__hOO__cSpecialGameInputInterface(this.f_specialGameInputInterface, l_allbinaryLayerManager, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

