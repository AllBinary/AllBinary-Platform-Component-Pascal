(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass CountedPickedUpLayerInterfaceFactory extends PickedUpLayerInterfaceFactory implements CountedPickedUpLayerInterfaceFactoryInterface*)
TYPE
  CountedPickedUpLayerInterfaceFactory* = POINTER TO CountedPickedUpLayerInterfaceFactoryDesc;
  CountedPickedUpLayerInterfaceFactoryDesc* = EXTENSIBLE RECORD (PickedUpLayerInterfaceFactoryDesc)
    f_id*: INTEGER;
  END;
VAR
  CountedPickedUpLayerInterfaceFactory__sinit: BOOLEAN;
  CountedPickedUpLayerInterfaceFactory__sv_NULL_COUNTED_PICKUP_LAYER_FACTORY*: Object;
PROCEDURE CountedPickedUpLayerInterfaceFactory__sget_NULL_COUNTED_PICKUP_LAYER_FACTORY*(): Object; BEGIN CountedPickedUpLayerInterfaceFactory__clinit(); RETURN CountedPickedUpLayerInterfaceFactory__sv_NULL_COUNTED_PICKUP_LAYER_FACTORY END CountedPickedUpLayerInterfaceFactory__sget_NULL_COUNTED_PICKUP_LAYER_FACTORY;
PROCEDURE CountedPickedUpLayerInterfaceFactory__sset_NULL_COUNTED_PICKUP_LAYER_FACTORY*(v: Object): Object; BEGIN CountedPickedUpLayerInterfaceFactory__clinit(); CountedPickedUpLayerInterfaceFactory__sv_NULL_COUNTED_PICKUP_LAYER_FACTORY := v; RETURN v END CountedPickedUpLayerInterfaceFactory__sset_NULL_COUNTED_PICKUP_LAYER_FACTORY;
PROCEDURE CountedPickedUpLayerInterfaceFactory__clinit*();
BEGIN
    IF CountedPickedUpLayerInterfaceFactory__sinit THEN RETURN END;
    CountedPickedUpLayerInterfaceFactory__sinit := TRUE;
    PickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CountedPickedUpLayerInterfaceFactory__sv_NULL_COUNTED_PICKUP_LAYER_FACTORY := CountedPickedUpLayerInterfaceFactory__new_3__hOOU(jgetf_NONE__cPickedUpLayerTypeFactory(PickedUpLayerTypeFactory__s_getInstance_0__h()), IconLayer__sget_NULL_ICON_LAYER(), jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0));
    IF jr_exc # NIL THEN RETURN END;
END CountedPickedUpLayerInterfaceFactory__clinit;
PROCEDURE CountedPickedUpLayerInterfaceFactory__initFields*(this: CountedPickedUpLayerInterfaceFactory);
BEGIN
END CountedPickedUpLayerInterfaceFactory__initFields;
PROCEDURE CountedPickedUpLayerInterfaceFactory__init_3__pOOO*(this: CountedPickedUpLayerInterfaceFactory; l_pickeUpLayerType: Object; l_iconLayer: Object; l_animationInterface: Object);
  VAR
    l_list: Object;
BEGIN
        PickedUpLayerInterfaceFactory__init_3__hOOO(this, l_pickeUpLayerType, l_iconLayer, l_animationInterface);
        IF jr_exc # NIL THEN RETURN END;
        CountedPickedUpLayerInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_list := jm_getList_0__h__cCountedPickedUpLayerInterfaceFactoryPool(CountedPickedUpLayerInterfaceFactoryPool__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_id := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(l_list, this);
        IF jr_exc # NIL THEN RETURN END;
END CountedPickedUpLayerInterfaceFactory__init_3__pOOO;
PROCEDURE CountedPickedUpLayerInterfaceFactory__new_3__pOOO*(l_pickeUpLayerType: Object; l_iconLayer: Object; l_animationInterface: Object): Object;
  VAR this: CountedPickedUpLayerInterfaceFactory;
BEGIN
    CountedPickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CountedPickedUpLayerInterfaceFactory__init_3__pOOO(this, l_pickeUpLayerType, l_iconLayer, l_animationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CountedPickedUpLayerInterfaceFactory__new_3__pOOO;
PROCEDURE (VAR this: CountedPickedUpLayerInterfaceFactoryDesc) m_getNextInstance_4__pOIII_rO*(l_hashtable: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(CommonStrings__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getNextInstance_4__pOIII_rO;
PROCEDURE (VAR this: CountedPickedUpLayerInterfaceFactoryDesc) m_getTotal_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getTotal_0__p_rI;
PROCEDURE (VAR this: CountedPickedUpLayerInterfaceFactoryDesc) m_getId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN 0;
END m_getId_0__p_rI;

