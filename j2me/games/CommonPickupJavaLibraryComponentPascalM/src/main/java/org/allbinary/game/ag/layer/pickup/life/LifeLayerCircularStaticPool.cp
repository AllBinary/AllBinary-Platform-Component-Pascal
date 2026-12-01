(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.life*)

(*jclass LifeLayerCircularStaticPool extends AllBinaryLayerCircularPool*)
TYPE
  LifeLayerCircularStaticPool* = POINTER TO LifeLayerCircularStaticPoolDesc;
  LifeLayerCircularStaticPoolDesc* = EXTENSIBLE RECORD (AllBinaryLayerCircularPoolDesc)
  END;
VAR
  LifeLayerCircularStaticPool__sinit: BOOLEAN;
PROCEDURE LifeLayerCircularStaticPool__clinit*();
BEGIN
    IF LifeLayerCircularStaticPool__sinit THEN RETURN END;
    LifeLayerCircularStaticPool__sinit := TRUE;
    AllBinaryLayerCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LifeLayerCircularStaticPool__clinit;
PROCEDURE LifeLayerCircularStaticPool__initFields*(this: LifeLayerCircularStaticPool);
BEGIN
END LifeLayerCircularStaticPool__initFields;
PROCEDURE LifeLayerCircularStaticPool__init_2__pOI*(this: LifeLayerCircularStaticPool; l_allbinaryLayerFactoryInterface: Object; l_total: INTEGER);
BEGIN
    AllBinaryLayerCircularPool__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LifeLayerCircularStaticPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        LifeLayerCircularStaticPool__super_initAllBinaryLayerCircularPool_2__hOI(this, l_allbinaryLayerFactoryInterface, l_total);
        IF jr_exc # NIL THEN RETURN END;
END LifeLayerCircularStaticPool__init_2__pOI;
PROCEDURE LifeLayerCircularStaticPool__new_2__pOI*(l_allbinaryLayerFactoryInterface: Object; l_total: INTEGER): Object;
  VAR this: LifeLayerCircularStaticPool;
BEGIN
    LifeLayerCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LifeLayerCircularStaticPool__init_2__pOI(this, l_allbinaryLayerFactoryInterface, l_total);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LifeLayerCircularStaticPool__new_2__pOI;
PROCEDURE (VAR this: LifeLayerCircularStaticPoolDesc) m_visit_1__pO_rV*(l_sourceLayerInterface: Object), EXTENSIBLE;
  VAR
    l_lifeLayer: Object;
    l_lifeInterfaceCompositeInterface: Object;
    l_lifeInterface: Object;
BEGIN
        l_lifeLayer := jcast_LifeLayer(LifeLayerCircularStaticPool__u_getNextInstance_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_lifeInterfaceCompositeInterface := jcast_LifeInterfaceCompositeInterface(l_sourceLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_lifeInterface := jm_getLifeInterface_0__h__cLifeInterfaceCompositeInterface(l_lifeInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_visit_1__hO__cLifeLayer(l_lifeLayer, l_lifeInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_visit_1__pO_rV;

