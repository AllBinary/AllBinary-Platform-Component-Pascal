(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialDownGameInputInterfaceProcessor extends SpecialGameInputInterfaceProcessor*)
TYPE
  SpecialDownGameInputInterfaceProcessor* = POINTER TO SpecialDownGameInputInterfaceProcessorDesc;
  SpecialDownGameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputInterfaceProcessorDesc)
  END;
VAR
  SpecialDownGameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE SpecialDownGameInputInterfaceProcessor__clinit*();
BEGIN
    IF SpecialDownGameInputInterfaceProcessor__sinit THEN RETURN END;
    SpecialDownGameInputInterfaceProcessor__sinit := TRUE;
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialDownGameInputInterfaceProcessor__clinit;
PROCEDURE SpecialDownGameInputInterfaceProcessor__initFields*(this: SpecialDownGameInputInterfaceProcessor);
BEGIN
END SpecialDownGameInputInterfaceProcessor__initFields;
PROCEDURE SpecialDownGameInputInterfaceProcessor__init_1__pO*(this: SpecialDownGameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputInterfaceProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialDownGameInputInterfaceProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialDownGameInputInterfaceProcessor__init_1__pO;
PROCEDURE SpecialDownGameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialDownGameInputInterfaceProcessor;
BEGIN
    SpecialDownGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialDownGameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialDownGameInputInterfaceProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialDownGameInputInterfaceProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_down_0__h__cSpecialGameInputInterface(this.f_specialGameInputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

