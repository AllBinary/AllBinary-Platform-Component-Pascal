(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass Special2GameInputInterfaceProcessor extends SpecialGameInputInterfaceProcessor*)
TYPE
  Special2GameInputInterfaceProcessor* = POINTER TO Special2GameInputInterfaceProcessorDesc;
  Special2GameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputInterfaceProcessorDesc)
  END;
VAR
  Special2GameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE Special2GameInputInterfaceProcessor__clinit*();
BEGIN
    IF Special2GameInputInterfaceProcessor__sinit THEN RETURN END;
    Special2GameInputInterfaceProcessor__sinit := TRUE;
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Special2GameInputInterfaceProcessor__clinit;
PROCEDURE Special2GameInputInterfaceProcessor__initFields*(this: Special2GameInputInterfaceProcessor);
BEGIN
END Special2GameInputInterfaceProcessor__initFields;
PROCEDURE Special2GameInputInterfaceProcessor__init_1__pO*(this: Special2GameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputInterfaceProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        Special2GameInputInterfaceProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END Special2GameInputInterfaceProcessor__init_1__pO;
PROCEDURE Special2GameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: Special2GameInputInterfaceProcessor;
BEGIN
    Special2GameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Special2GameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Special2GameInputInterfaceProcessor__new_1__pO;
PROCEDURE (VAR this: Special2GameInputInterfaceProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_special2_2__hOO__cSpecialGameInputInterface(this.f_specialGameInputInterface, l_allbinaryLayerManager, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

