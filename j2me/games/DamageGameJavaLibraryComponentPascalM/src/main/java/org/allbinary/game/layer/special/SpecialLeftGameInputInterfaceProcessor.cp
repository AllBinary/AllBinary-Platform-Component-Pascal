(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialLeftGameInputInterfaceProcessor extends SpecialGameInputInterfaceProcessor*)
TYPE
  SpecialLeftGameInputInterfaceProcessor* = POINTER TO SpecialLeftGameInputInterfaceProcessorDesc;
  SpecialLeftGameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputInterfaceProcessorDesc)
  END;
VAR
  SpecialLeftGameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE SpecialLeftGameInputInterfaceProcessor__clinit*();
BEGIN
    IF SpecialLeftGameInputInterfaceProcessor__sinit THEN RETURN END;
    SpecialLeftGameInputInterfaceProcessor__sinit := TRUE;
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialLeftGameInputInterfaceProcessor__clinit;
PROCEDURE SpecialLeftGameInputInterfaceProcessor__initFields*(this: SpecialLeftGameInputInterfaceProcessor);
BEGIN
END SpecialLeftGameInputInterfaceProcessor__initFields;
PROCEDURE SpecialLeftGameInputInterfaceProcessor__init_1__pO*(this: SpecialLeftGameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputInterfaceProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialLeftGameInputInterfaceProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialLeftGameInputInterfaceProcessor__init_1__pO;
PROCEDURE SpecialLeftGameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialLeftGameInputInterfaceProcessor;
BEGIN
    SpecialLeftGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialLeftGameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialLeftGameInputInterfaceProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialLeftGameInputInterfaceProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_left_0__h__cSpecialGameInputInterface(this.f_specialGameInputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

