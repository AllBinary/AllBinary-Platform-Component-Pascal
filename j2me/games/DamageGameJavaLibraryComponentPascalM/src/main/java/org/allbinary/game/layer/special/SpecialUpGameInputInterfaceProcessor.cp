(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialUpGameInputInterfaceProcessor extends SpecialGameInputInterfaceProcessor*)
TYPE
  SpecialUpGameInputInterfaceProcessor* = POINTER TO SpecialUpGameInputInterfaceProcessorDesc;
  SpecialUpGameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputInterfaceProcessorDesc)
  END;
VAR
  SpecialUpGameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE SpecialUpGameInputInterfaceProcessor__clinit*();
BEGIN
    IF SpecialUpGameInputInterfaceProcessor__sinit THEN RETURN END;
    SpecialUpGameInputInterfaceProcessor__sinit := TRUE;
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialUpGameInputInterfaceProcessor__clinit;
PROCEDURE SpecialUpGameInputInterfaceProcessor__initFields*(this: SpecialUpGameInputInterfaceProcessor);
BEGIN
END SpecialUpGameInputInterfaceProcessor__initFields;
PROCEDURE SpecialUpGameInputInterfaceProcessor__init_1__pO*(this: SpecialUpGameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputInterfaceProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialUpGameInputInterfaceProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialUpGameInputInterfaceProcessor__init_1__pO;
PROCEDURE SpecialUpGameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialUpGameInputInterfaceProcessor;
BEGIN
    SpecialUpGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialUpGameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialUpGameInputInterfaceProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialUpGameInputInterfaceProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_up_0__h__cSpecialGameInputInterface(this.f_specialGameInputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

