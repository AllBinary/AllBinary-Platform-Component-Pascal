(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass PickupBehavior extends Object implements PickupBehaviorInterface*)
TYPE
  PickupBehavior* = POINTER TO PickupBehaviorDesc;
  PickupBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_countedIndex*: INTEGER;
    f_ownerLayerInterface*: Object;
  END;
VAR
  PickupBehavior__sinit: BOOLEAN;
  PickupBehavior__sv_NULL_PICKUP_BEHAVIOR*: Object;
PROCEDURE PickupBehavior__sget_NULL_PICKUP_BEHAVIOR*(): Object; BEGIN PickupBehavior__clinit(); RETURN PickupBehavior__sv_NULL_PICKUP_BEHAVIOR END PickupBehavior__sget_NULL_PICKUP_BEHAVIOR;
PROCEDURE PickupBehavior__sset_NULL_PICKUP_BEHAVIOR*(v: Object): Object; BEGIN PickupBehavior__clinit(); PickupBehavior__sv_NULL_PICKUP_BEHAVIOR := v; RETURN v END PickupBehavior__sset_NULL_PICKUP_BEHAVIOR;
PROCEDURE PickupBehavior__clinit*();
BEGIN
    IF PickupBehavior__sinit THEN RETURN END;
    PickupBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PickupBehavior__sv_NULL_PICKUP_BEHAVIOR := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PickupBehavior__clinit;
PROCEDURE PickupBehavior__initFields*(this: PickupBehavior);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PickupBehavior__initFields;
PROCEDURE PickupBehavior__s_getNullInstance_0__p*(): Object;
BEGIN
    PickupBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (PickupBehavior__sget_NULL_PICKUP_BEHAVIOR() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(PickupBehavior__sget_NULL_PICKUP_BEHAVIOR(), PickupBehavior__new_2__hOI(CollidableCompositeLayer__s_getNullInstance_0__h(), 0));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_PickupBehavior(PickupBehavior__sget_NULL_PICKUP_BEHAVIOR());
    RETURN NIL;
END PickupBehavior__s_getNullInstance_0__p;
PROCEDURE PickupBehavior__init_2__pOI*(this: PickupBehavior; l_ownerLayerInterface: Object; l_countedIndex: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PickupBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_ownerLayerInterface := l_ownerLayerInterface;
        this.f_countedIndex := l_countedIndex;
END PickupBehavior__init_2__pOI;
PROCEDURE PickupBehavior__new_2__pOI*(l_ownerLayerInterface: Object; l_countedIndex: INTEGER): Object;
  VAR this: PickupBehavior;
BEGIN
    PickupBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PickupBehavior__init_2__pOI(this, l_ownerLayerInterface, l_countedIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PickupBehavior__new_2__pOI;
PROCEDURE (VAR this: PickupBehaviorDesc) m_doPickup_1__pO_rV*(l_pickupProcessorInterface: Object), EXTENSIBLE;
  VAR
    l_healthInterfaceCompositeInterface: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N73135: Object;
    jexc_N73135: Object;
    jtbrk_N73135: BOOLEAN;
    jtcont_N73135: BOOLEAN;
  PROCEDURE jtry_N73135();
  BEGIN
            l_healthInterfaceCompositeInterface := jcast_HealthInterfaceCompositeInterface(this.f_ownerLayerInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isAlive_0__h__cHealth(jm_getHealthInterface_0__h__cHealthInterfaceCompositeInterface(l_healthInterfaceCompositeInterface)) THEN
                jm_process_1__hO__cPickupProcessorInterface(l_pickupProcessorInterface, this.f_ownerLayerInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73135;
BEGIN
        jtbrk_N73135 := FALSE; jtcont_N73135 := FALSE; jres_N73135 := NIL;
        jtry_N73135(); jres_N73135 := jr_takeExc();
        IF jres_N73135 # NIL THEN
            jexc_N73135 := jr_excObj(jres_N73135);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73135) THEN
                l_e := jexc_N73135;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("doPickup"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73135);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_doPickup_1__pO_rV;
PROCEDURE (VAR this: PickupBehaviorDesc) m_doPickupLayer_1__pO_rV*(l_pickupLayerInterface: Object), EXTENSIBLE;
  VAR
    l_pickedUpLayerInterfaceFactoryInterface: Object;
    l_pickedUpLayerType: Object;
    l_pickedUpLayerTypeFactory: Object;
    l_pickupProcessorInterface: Object;
    l_collidableDestroyableDamageableLayer: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N73485: Object;
    jexc_N73485: Object;
    jtbrk_N73485: BOOLEAN;
    jtcont_N73485: BOOLEAN;
  PROCEDURE jtry_N73485();
  BEGIN
            l_pickedUpLayerInterfaceFactoryInterface := jm_getPickedUpLayerInterfaceFactoryInterface_0__h__cPickedUpLayerInterface(l_pickupLayerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_pickedUpLayerType := jm_getPickedUpLayerType_0__h__cPickedUpLayerInterfaceFactoryInterface(l_pickedUpLayerInterfaceFactoryInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_pickedUpLayerTypeFactory := PickedUpLayerTypeFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF ((((l_pickedUpLayerType = jgetf_BEAM__cPickedUpLayerTypeFactory(l_pickedUpLayerTypeFactory)) OR (l_pickedUpLayerType = jgetf_MINE__cPickedUpLayerTypeFactory(l_pickedUpLayerTypeFactory))) OR (l_pickedUpLayerType = jgetf_PROJECTILE__cPickedUpLayerTypeFactory(l_pickedUpLayerTypeFactory))) OR (l_pickedUpLayerType = jgetf_ENHANCEMENT__cPickedUpLayerTypeFactory(l_pickedUpLayerTypeFactory))) THEN
                PickupBehavior__u_add_1__hO(this.jself, jcast_CountedPickedUpLayerInterfaceFactoryInterface(l_pickedUpLayerInterfaceFactoryInterface));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_getPickedUpLayerType_0__h__cPickedUpLayerInterfaceFactoryInterface(l_pickedUpLayerInterfaceFactoryInterface) = jgetf_PART__cPickedUpLayerTypeFactory(l_pickedUpLayerTypeFactory)) THEN
                l_collidableDestroyableDamageableLayer := jcast_CollidableDestroyableDamageableLayer(this.f_ownerLayerInterface);
                IF jr_exc # NIL THEN RETURN END;
                jm_addPart_1__hO__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer, l_pickedUpLayerInterfaceFactoryInterface);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_pickedUpLayerType = jgetf_NONE__cPickedUpLayerTypeFactory(l_pickedUpLayerTypeFactory)) THEN
            ELSE
                l_pickupProcessorInterface := jcast_PickupProcessorInterface(l_pickedUpLayerInterfaceFactoryInterface);
                IF jr_exc # NIL THEN RETURN END;
                PickupBehavior__u_doPickup_1__hO(this.jself, l_pickupProcessorInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setPickedUp_0__h__cPickedUpLayerInterface(l_pickupLayerInterface);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73485;
BEGIN
        jtbrk_N73485 := FALSE; jtcont_N73485 := FALSE; jres_N73485 := NIL;
        jtry_N73485(); jres_N73485 := jr_takeExc();
        IF jres_N73485 # NIL THEN
            jexc_N73485 := jr_excObj(jres_N73485);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73485) THEN
                l_e := jexc_N73485;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("doPickup"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73485);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_doPickupLayer_1__pO_rV;
PROCEDURE (VAR this: PickupBehaviorDesc) m_add_1__pO_rV*(l_countedPickedUpLayerInterfaceFactoryInterface: Object), EXTENSIBLE;
  VAR
    l_partIndex: INTEGER;
BEGIN
        l_partIndex := (jm_getId_0__h__cCountedPickedUpLayerInterfaceFactoryInterface(l_countedPickedUpLayerInterfaceFactoryInterface) + this.f_countedIndex);
        IF jr_exc # NIL THEN RETURN END;
        PickupBehavior__u_addAt_2__hOI(this.jself, l_countedPickedUpLayerInterfaceFactoryInterface, l_partIndex);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: PickupBehaviorDesc) m_addAt_2__pOI_rV*(l_countedPickedUpLayerInterfaceFactoryInterface: Object; l_partIndex: INTEGER), EXTENSIBLE;
  VAR
    l_collidableDestroyableDamageableLayer: Object;
    l_countedLayerInterfaceFactory: Object;
BEGIN
        l_collidableDestroyableDamageableLayer := jcast_CollidableDestroyableDamageableLayer(this.f_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_countedLayerInterfaceFactory := jcast_CountedLayerInterfaceFactoryPart(jr_elemObjArray(jm_getPartInterfaceArray_0__h__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer), l_partIndex));
        IF jr_exc # NIL THEN RETURN END;
        jm_setTotal_1__hI__cCountedLayerInterfaceFactoryPart(l_countedLayerInterfaceFactory, (jm_getTotal_0__h__cCountedLayerInterfaceFactoryPart(l_countedLayerInterfaceFactory) + jm_getTotal_0__h__cCountedPickedUpLayerInterfaceFactoryInterface(l_countedPickedUpLayerInterfaceFactoryInterface)));
        IF jr_exc # NIL THEN RETURN END;
END m_addAt_2__pOI_rV;
PROCEDURE (VAR this: PickupBehaviorDesc) m_getFirstAvailableCountedLayerInterfaceFactory_1__pAO_rO*(l_pickedUpLayerTypeArray: JObjArray): Object, EXTENSIBLE;
  VAR
    l_collidableDestroyableDamageableLayer: Object;
    l_partInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_nextCountedLayerInterfaceFactory: Object;
    l_countedPickedUpLayerInterfaceFactory: Object;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_collidableDestroyableDamageableLayer := jcast_CollidableDestroyableDamageableLayer(this.f_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_partInterfaceArray := jm_getPartInterfaceArray_0__h__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_partInterfaceArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_index := this.f_countedIndex;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextCountedLayerInterfaceFactory := jcast_CountedLayerInterfaceFactoryPart(jr_elemObjArray(jm_getPartInterfaceArray_0__h__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_countedPickedUpLayerInterfaceFactory := jm_getCountedPickedUpLayerInterfaceFactory_0__h__cCountedLayerInterfaceFactoryPart(l_nextCountedLayerInterfaceFactory);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := jr_alen(l_pickedUpLayerTypeArray);
            IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (jr_predecI(l_index2) >= 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                IF (jm_getPickedUpLayerType_0__h__cCountedPickedUpLayerInterfaceFactory(l_countedPickedUpLayerInterfaceFactory) = l_pickedUpLayerTypeArray.a[l_index2]) THEN
                    IF (jm_getTotal_0__h__cCountedLayerInterfaceFactoryPart(l_nextCountedLayerInterfaceFactory) > 0) THEN
                        RETURN l_nextCountedLayerInterfaceFactory;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CountedLayerInterfaceFactoryPart__sget_NULL_COUNTED_LAYER_INTERFACE_FACTORY();
    RETURN NIL;
END m_getFirstAvailableCountedLayerInterfaceFactory_1__pAO_rO;
PROCEDURE (VAR this: PickupBehaviorDesc) m_getCountedLayerInterfaceFactoryForSlot_1__pI_rO*(l_slotIndex: INTEGER): Object, EXTENSIBLE;
  VAR
    l_currentSlot: INTEGER;
    l_collidableDestroyableDamageableLayer: Object;
    l_partInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_nextCountedLayerInterfaceFactory: Object;
    l_index: INTEGER;
BEGIN
        l_currentSlot := 0;
        l_collidableDestroyableDamageableLayer := jcast_CollidableDestroyableDamageableLayer(this.f_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_partInterfaceArray := jm_getPartInterfaceArray_0__h__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_partInterfaceArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := this.f_countedIndex;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextCountedLayerInterfaceFactory := jcast_CountedLayerInterfaceFactoryPart(jr_elemObjArray(jm_getPartInterfaceArray_0__h__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_getTotal_0__h__cCountedLayerInterfaceFactoryPart(l_nextCountedLayerInterfaceFactory) > 0) THEN
                IF (l_currentSlot = l_slotIndex) THEN
                    RETURN l_nextCountedLayerInterfaceFactory;
                ELSE
                    l_currentSlot := l_currentSlot + 1;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CountedLayerInterfaceFactoryPart__sget_NULL_COUNTED_LAYER_INTERFACE_FACTORY();
    RETURN NIL;
END m_getCountedLayerInterfaceFactoryForSlot_1__pI_rO;
PROCEDURE (VAR this: PickupBehaviorDesc) m_getCountedIndex_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_countedIndex;
    RETURN 0;
END m_getCountedIndex_0__p_rI;

