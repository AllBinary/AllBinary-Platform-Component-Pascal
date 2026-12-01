(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialStrafeLeftGameInputInterfaceProcessor extends SpecialGameInputInterfaceProcessor*)
TYPE
  SpecialStrafeLeftGameInputInterfaceProcessor* = POINTER TO SpecialStrafeLeftGameInputInterfaceProcessorDesc;
  SpecialStrafeLeftGameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputInterfaceProcessorDesc)
  END;
VAR
  SpecialStrafeLeftGameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE SpecialStrafeLeftGameInputInterfaceProcessor__clinit*();
BEGIN
    IF SpecialStrafeLeftGameInputInterfaceProcessor__sinit THEN RETURN END;
    SpecialStrafeLeftGameInputInterfaceProcessor__sinit := TRUE;
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialStrafeLeftGameInputInterfaceProcessor__clinit;
PROCEDURE SpecialStrafeLeftGameInputInterfaceProcessor__initFields*(this: SpecialStrafeLeftGameInputInterfaceProcessor);
BEGIN
END SpecialStrafeLeftGameInputInterfaceProcessor__initFields;
PROCEDURE SpecialStrafeLeftGameInputInterfaceProcessor__init_1__pO*(this: SpecialStrafeLeftGameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputInterfaceProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialStrafeLeftGameInputInterfaceProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialStrafeLeftGameInputInterfaceProcessor__init_1__pO;
PROCEDURE SpecialStrafeLeftGameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialStrafeLeftGameInputInterfaceProcessor;
BEGIN
    SpecialStrafeLeftGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialStrafeLeftGameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialStrafeLeftGameInputInterfaceProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialStrafeLeftGameInputInterfaceProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_strafeLeft_0__h__cSpecialGameInputInterface(this.f_specialGameInputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

