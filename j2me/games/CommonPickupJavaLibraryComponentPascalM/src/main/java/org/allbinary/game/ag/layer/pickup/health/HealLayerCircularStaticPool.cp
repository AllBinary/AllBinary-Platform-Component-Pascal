(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.health*)

(*jclass HealLayerCircularStaticPool extends AllBinaryLayerCircularPool*)
TYPE
  HealLayerCircularStaticPool* = POINTER TO HealLayerCircularStaticPoolDesc;
  HealLayerCircularStaticPoolDesc* = EXTENSIBLE RECORD (AllBinaryLayerCircularPoolDesc)
  END;
VAR
  HealLayerCircularStaticPool__sinit: BOOLEAN;
PROCEDURE HealLayerCircularStaticPool__clinit*();
BEGIN
    IF HealLayerCircularStaticPool__sinit THEN RETURN END;
    HealLayerCircularStaticPool__sinit := TRUE;
    AllBinaryLayerCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealLayerCircularStaticPool__clinit;
PROCEDURE HealLayerCircularStaticPool__initFields*(this: HealLayerCircularStaticPool);
BEGIN
END HealLayerCircularStaticPool__initFields;
PROCEDURE HealLayerCircularStaticPool__init_2__pOI*(this: HealLayerCircularStaticPool; l_allbinaryLayerFactoryInterface: Object; l_total: INTEGER);
BEGIN
    AllBinaryLayerCircularPool__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HealLayerCircularStaticPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        HealLayerCircularStaticPool__super_initAllBinaryLayerCircularPool_2__hOI(this, l_allbinaryLayerFactoryInterface, l_total);
        IF jr_exc # NIL THEN RETURN END;
END HealLayerCircularStaticPool__init_2__pOI;
PROCEDURE HealLayerCircularStaticPool__new_2__pOI*(l_allbinaryLayerFactoryInterface: Object; l_total: INTEGER): Object;
  VAR this: HealLayerCircularStaticPool;
BEGIN
    HealLayerCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealLayerCircularStaticPool__init_2__pOI(this, l_allbinaryLayerFactoryInterface, l_total);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealLayerCircularStaticPool__new_2__pOI;
PROCEDURE (VAR this: HealLayerCircularStaticPoolDesc) m_visit_1__pO_rV*(l_sourceLayerInterface: Object), EXTENSIBLE;
  VAR
    l_healLayer: Object;
    l_healthInterfaceCompositeInterface: Object;
    l_healthInterface: Object;
BEGIN
        l_healLayer := jcast_HealLayer(HealLayerCircularStaticPool__u_getNextInstance_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_healthInterfaceCompositeInterface := jcast_HealthInterfaceCompositeInterface(l_sourceLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_healthInterface := jm_getHealthInterface_0__h__cHealthInterfaceCompositeInterface(l_healthInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_visit_1__hO__cHealLayer(l_healLayer, l_healthInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_visit_1__pO_rV;

