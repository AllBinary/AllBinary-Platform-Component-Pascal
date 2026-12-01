(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass PickedUpLayerInterfaceFactoryBase extends Object implements PickedUpLayerInterfaceFactoryInterface*)
TYPE
  PickedUpLayerInterfaceFactoryBase* = POINTER TO PickedUpLayerInterfaceFactoryBaseDesc;
  PickedUpLayerInterfaceFactoryBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PickedUpLayerInterfaceFactoryBase__sinit: BOOLEAN;
  PickedUpLayerInterfaceFactoryBase__sv_NULL_PICKED_UP_LAYER_FACTORY_BASE*: Object;
PROCEDURE PickedUpLayerInterfaceFactoryBase__sget_NULL_PICKED_UP_LAYER_FACTORY_BASE*(): Object; BEGIN PickedUpLayerInterfaceFactoryBase__clinit(); RETURN PickedUpLayerInterfaceFactoryBase__sv_NULL_PICKED_UP_LAYER_FACTORY_BASE END PickedUpLayerInterfaceFactoryBase__sget_NULL_PICKED_UP_LAYER_FACTORY_BASE;
PROCEDURE PickedUpLayerInterfaceFactoryBase__sset_NULL_PICKED_UP_LAYER_FACTORY_BASE*(v: Object): Object; BEGIN PickedUpLayerInterfaceFactoryBase__clinit(); PickedUpLayerInterfaceFactoryBase__sv_NULL_PICKED_UP_LAYER_FACTORY_BASE := v; RETURN v END PickedUpLayerInterfaceFactoryBase__sset_NULL_PICKED_UP_LAYER_FACTORY_BASE;
PROCEDURE PickedUpLayerInterfaceFactoryBase__clinit*();
BEGIN
    IF PickedUpLayerInterfaceFactoryBase__sinit THEN RETURN END;
    PickedUpLayerInterfaceFactoryBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PickedUpLayerInterfaceFactoryBase__sv_NULL_PICKED_UP_LAYER_FACTORY_BASE := PickedUpLayerInterfaceFactoryBase__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PickedUpLayerInterfaceFactoryBase__clinit;
PROCEDURE PickedUpLayerInterfaceFactoryBase__initFields*(this: PickedUpLayerInterfaceFactoryBase);
BEGIN
END PickedUpLayerInterfaceFactoryBase__initFields;
PROCEDURE PickedUpLayerInterfaceFactoryBase__init_0__p*(this: PickedUpLayerInterfaceFactoryBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PickedUpLayerInterfaceFactoryBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PickedUpLayerInterfaceFactoryBase__init_0__p;
PROCEDURE PickedUpLayerInterfaceFactoryBase__new_0__p*(): Object;
  VAR this: PickedUpLayerInterfaceFactoryBase;
BEGIN
    PickedUpLayerInterfaceFactoryBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PickedUpLayerInterfaceFactoryBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PickedUpLayerInterfaceFactoryBase__new_0__p;
PROCEDURE (VAR this: PickedUpLayerInterfaceFactoryBaseDesc) m_getIconLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getIconLayer_0__p_rO;
PROCEDURE (VAR this: PickedUpLayerInterfaceFactoryBaseDesc) m_getAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getAnimationInterface_0__p_rO;
PROCEDURE (VAR this: PickedUpLayerInterfaceFactoryBaseDesc) m_getPickedUpLayerType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPickedUpLayerType_0__p_rO;

