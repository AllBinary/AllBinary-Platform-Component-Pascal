(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialStrafeRightGameInputInterfaceProcessor extends SpecialGameInputInterfaceProcessor*)
TYPE
  SpecialStrafeRightGameInputInterfaceProcessor* = POINTER TO SpecialStrafeRightGameInputInterfaceProcessorDesc;
  SpecialStrafeRightGameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputInterfaceProcessorDesc)
  END;
VAR
  SpecialStrafeRightGameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE SpecialStrafeRightGameInputInterfaceProcessor__clinit*();
BEGIN
    IF SpecialStrafeRightGameInputInterfaceProcessor__sinit THEN RETURN END;
    SpecialStrafeRightGameInputInterfaceProcessor__sinit := TRUE;
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialStrafeRightGameInputInterfaceProcessor__clinit;
PROCEDURE SpecialStrafeRightGameInputInterfaceProcessor__initFields*(this: SpecialStrafeRightGameInputInterfaceProcessor);
BEGIN
END SpecialStrafeRightGameInputInterfaceProcessor__initFields;
PROCEDURE SpecialStrafeRightGameInputInterfaceProcessor__init_1__pO*(this: SpecialStrafeRightGameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputInterfaceProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialStrafeRightGameInputInterfaceProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialStrafeRightGameInputInterfaceProcessor__init_1__pO;
PROCEDURE SpecialStrafeRightGameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialStrafeRightGameInputInterfaceProcessor;
BEGIN
    SpecialStrafeRightGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialStrafeRightGameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialStrafeRightGameInputInterfaceProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialStrafeRightGameInputInterfaceProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_strafeRight_0__h__cSpecialGameInputInterface(this.f_specialGameInputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

