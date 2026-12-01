(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialFireGameInputInterfaceProcessor extends SpecialGameInputInterfaceProcessor*)
TYPE
  SpecialFireGameInputInterfaceProcessor* = POINTER TO SpecialFireGameInputInterfaceProcessorDesc;
  SpecialFireGameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputInterfaceProcessorDesc)
  END;
VAR
  SpecialFireGameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE SpecialFireGameInputInterfaceProcessor__clinit*();
BEGIN
    IF SpecialFireGameInputInterfaceProcessor__sinit THEN RETURN END;
    SpecialFireGameInputInterfaceProcessor__sinit := TRUE;
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialFireGameInputInterfaceProcessor__clinit;
PROCEDURE SpecialFireGameInputInterfaceProcessor__initFields*(this: SpecialFireGameInputInterfaceProcessor);
BEGIN
END SpecialFireGameInputInterfaceProcessor__initFields;
PROCEDURE SpecialFireGameInputInterfaceProcessor__init_1__pO*(this: SpecialFireGameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputInterfaceProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialFireGameInputInterfaceProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialFireGameInputInterfaceProcessor__init_1__pO;
PROCEDURE SpecialFireGameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialFireGameInputInterfaceProcessor;
BEGIN
    SpecialFireGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialFireGameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialFireGameInputInterfaceProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialFireGameInputInterfaceProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_fire_2__hOO__cSpecialGameInputInterface(this.f_specialGameInputInterface, l_allbinaryLayerManager, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

