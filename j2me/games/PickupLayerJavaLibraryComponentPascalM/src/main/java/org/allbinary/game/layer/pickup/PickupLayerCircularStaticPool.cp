(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass PickupLayerCircularStaticPool extends AllBinaryLayerCircularPool*)
TYPE
  PickupLayerCircularStaticPool* = POINTER TO PickupLayerCircularStaticPoolDesc;
  PickupLayerCircularStaticPoolDesc* = EXTENSIBLE RECORD (AllBinaryLayerCircularPoolDesc)
  END;
VAR
  PickupLayerCircularStaticPool__sinit: BOOLEAN;
  PickupLayerCircularStaticPool__sv_SINGLETON*: Object;
PROCEDURE PickupLayerCircularStaticPool__sget_SINGLETON*(): Object; BEGIN PickupLayerCircularStaticPool__clinit(); RETURN PickupLayerCircularStaticPool__sv_SINGLETON END PickupLayerCircularStaticPool__sget_SINGLETON;
PROCEDURE PickupLayerCircularStaticPool__sset_SINGLETON*(v: Object): Object; BEGIN PickupLayerCircularStaticPool__clinit(); PickupLayerCircularStaticPool__sv_SINGLETON := v; RETURN v END PickupLayerCircularStaticPool__sset_SINGLETON;
PROCEDURE PickupLayerCircularStaticPool__clinit*();
BEGIN
    IF PickupLayerCircularStaticPool__sinit THEN RETURN END;
    PickupLayerCircularStaticPool__sinit := TRUE;
    AllBinaryLayerCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PickupLayerCircularStaticPool__sv_SINGLETON := PickupLayerCircularStaticPool__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PickupLayerCircularStaticPool__clinit;
PROCEDURE PickupLayerCircularStaticPool__initFields*(this: PickupLayerCircularStaticPool);
BEGIN
END PickupLayerCircularStaticPool__initFields;
PROCEDURE PickupLayerCircularStaticPool__init_0__p*(this: PickupLayerCircularStaticPool);
BEGIN
    AllBinaryLayerCircularPool__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PickupLayerCircularStaticPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PickupLayerCircularStaticPool__init_0__p;
PROCEDURE PickupLayerCircularStaticPool__new_0__p*(): Object;
  VAR this: PickupLayerCircularStaticPool;
BEGIN
    PickupLayerCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PickupLayerCircularStaticPool__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PickupLayerCircularStaticPool__new_0__p;
PROCEDURE PickupLayerCircularStaticPool__s_getInstance_0__p*(): Object;
BEGIN
    PickupLayerCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PickupLayerCircularStaticPool__sget_SINGLETON();
    RETURN NIL;
END PickupLayerCircularStaticPool__s_getInstance_0__p;
PROCEDURE (VAR this: PickupLayerCircularStaticPoolDesc) m_getInstanceXYZ_4__pOIII_rO*(l_pickedUpLayerInterfaceFactoryInterface: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER): Object, EXTENSIBLE;
  VAR
    l_pickupLayer: Object;
BEGIN
        l_pickupLayer := jcast_PickupLayer(PickupLayerCircularStaticPool__u_getNextInstance_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_initXYZ_3__hIII__cPickupLayer(l_pickupLayer, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_2__hOO__cPickupLayer(l_pickupLayer, l_pickedUpLayerInterfaceFactoryInterface, jm_getAnimationInterface_0__h__cPickedUpLayerInterfaceFactoryInterface(l_pickedUpLayerInterfaceFactoryInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pickupLayer;
    RETURN NIL;
END m_getInstanceXYZ_4__pOIII_rO;

