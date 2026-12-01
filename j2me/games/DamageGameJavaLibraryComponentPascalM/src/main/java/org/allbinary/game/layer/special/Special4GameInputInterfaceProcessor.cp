(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass Special4GameInputInterfaceProcessor extends SpecialGameInputInterfaceProcessor*)
TYPE
  Special4GameInputInterfaceProcessor* = POINTER TO Special4GameInputInterfaceProcessorDesc;
  Special4GameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputInterfaceProcessorDesc)
  END;
VAR
  Special4GameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE Special4GameInputInterfaceProcessor__clinit*();
BEGIN
    IF Special4GameInputInterfaceProcessor__sinit THEN RETURN END;
    Special4GameInputInterfaceProcessor__sinit := TRUE;
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Special4GameInputInterfaceProcessor__clinit;
PROCEDURE Special4GameInputInterfaceProcessor__initFields*(this: Special4GameInputInterfaceProcessor);
BEGIN
END Special4GameInputInterfaceProcessor__initFields;
PROCEDURE Special4GameInputInterfaceProcessor__init_1__pO*(this: Special4GameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputInterfaceProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        Special4GameInputInterfaceProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END Special4GameInputInterfaceProcessor__init_1__pO;
PROCEDURE Special4GameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: Special4GameInputInterfaceProcessor;
BEGIN
    Special4GameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Special4GameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Special4GameInputInterfaceProcessor__new_1__pO;
PROCEDURE (VAR this: Special4GameInputInterfaceProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_special4_2__hOO__cSpecialGameInputInterface(this.f_specialGameInputInterface, l_allbinaryLayerManager, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

