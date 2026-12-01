(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass Special5GameInputInterfaceProcessor extends SpecialGameInputInterfaceProcessor*)
TYPE
  Special5GameInputInterfaceProcessor* = POINTER TO Special5GameInputInterfaceProcessorDesc;
  Special5GameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputInterfaceProcessorDesc)
  END;
VAR
  Special5GameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE Special5GameInputInterfaceProcessor__clinit*();
BEGIN
    IF Special5GameInputInterfaceProcessor__sinit THEN RETURN END;
    Special5GameInputInterfaceProcessor__sinit := TRUE;
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Special5GameInputInterfaceProcessor__clinit;
PROCEDURE Special5GameInputInterfaceProcessor__initFields*(this: Special5GameInputInterfaceProcessor);
BEGIN
END Special5GameInputInterfaceProcessor__initFields;
PROCEDURE Special5GameInputInterfaceProcessor__init_1__pO*(this: Special5GameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputInterfaceProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        Special5GameInputInterfaceProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END Special5GameInputInterfaceProcessor__init_1__pO;
PROCEDURE Special5GameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: Special5GameInputInterfaceProcessor;
BEGIN
    Special5GameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Special5GameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Special5GameInputInterfaceProcessor__new_1__pO;
PROCEDURE (VAR this: Special5GameInputInterfaceProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_special5_2__hOO__cSpecialGameInputInterface(this.f_specialGameInputInterface, l_allbinaryLayerManager, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

