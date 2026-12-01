(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialRightGameInputInterfaceProcessor extends SpecialGameInputInterfaceProcessor*)
TYPE
  SpecialRightGameInputInterfaceProcessor* = POINTER TO SpecialRightGameInputInterfaceProcessorDesc;
  SpecialRightGameInputInterfaceProcessorDesc* = EXTENSIBLE RECORD (SpecialGameInputInterfaceProcessorDesc)
  END;
VAR
  SpecialRightGameInputInterfaceProcessor__sinit: BOOLEAN;
PROCEDURE SpecialRightGameInputInterfaceProcessor__clinit*();
BEGIN
    IF SpecialRightGameInputInterfaceProcessor__sinit THEN RETURN END;
    SpecialRightGameInputInterfaceProcessor__sinit := TRUE;
    SpecialGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialRightGameInputInterfaceProcessor__clinit;
PROCEDURE SpecialRightGameInputInterfaceProcessor__initFields*(this: SpecialRightGameInputInterfaceProcessor);
BEGIN
END SpecialRightGameInputInterfaceProcessor__initFields;
PROCEDURE SpecialRightGameInputInterfaceProcessor__init_1__pO*(this: SpecialRightGameInputInterfaceProcessor; l_collidableDestroyableDamageableLayer: Object);
BEGIN
        SpecialGameInputInterfaceProcessor__init_1__hO(this, l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        SpecialRightGameInputInterfaceProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialRightGameInputInterfaceProcessor__init_1__pO;
PROCEDURE SpecialRightGameInputInterfaceProcessor__new_1__pO*(l_collidableDestroyableDamageableLayer: Object): Object;
  VAR this: SpecialRightGameInputInterfaceProcessor;
BEGIN
    SpecialRightGameInputInterfaceProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialRightGameInputInterfaceProcessor__init_1__pO(this, l_collidableDestroyableDamageableLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialRightGameInputInterfaceProcessor__new_1__pO;
PROCEDURE (VAR this: SpecialRightGameInputInterfaceProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_right_0__h__cSpecialGameInputInterface(this.f_specialGameInputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

