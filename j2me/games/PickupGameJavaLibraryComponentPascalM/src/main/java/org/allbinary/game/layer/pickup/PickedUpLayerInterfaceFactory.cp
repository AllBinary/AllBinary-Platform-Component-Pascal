(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass PickedUpLayerInterfaceFactory extends PickedUpLayerInterfaceFactoryBase*)
TYPE
  PickedUpLayerInterfaceFactory* = POINTER TO PickedUpLayerInterfaceFactoryDesc;
  PickedUpLayerInterfaceFactoryDesc* = EXTENSIBLE RECORD (PickedUpLayerInterfaceFactoryBaseDesc)
    f_pickedUpLayerType*: Object;
    f_iconLayer*: Object;
    f_animationInterface*: Object;
  END;
VAR
  PickedUpLayerInterfaceFactory__sinit: BOOLEAN;
PROCEDURE PickedUpLayerInterfaceFactory__clinit*();
BEGIN
    IF PickedUpLayerInterfaceFactory__sinit THEN RETURN END;
    PickedUpLayerInterfaceFactory__sinit := TRUE;
    PickedUpLayerInterfaceFactoryBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PickedUpLayerInterfaceFactory__clinit;
PROCEDURE PickedUpLayerInterfaceFactory__initFields*(this: PickedUpLayerInterfaceFactory);
BEGIN
END PickedUpLayerInterfaceFactory__initFields;
PROCEDURE PickedUpLayerInterfaceFactory__init_3__pOOO*(this: PickedUpLayerInterfaceFactory; l_pickeUpLayerType: Object; l_iconLayer: Object; l_animationInterface: Object);
BEGIN
    PickedUpLayerInterfaceFactoryBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PickedUpLayerInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pickedUpLayerType := l_pickeUpLayerType;
        this.f_animationInterface := l_animationInterface;
        this.f_iconLayer := l_iconLayer;
END PickedUpLayerInterfaceFactory__init_3__pOOO;
PROCEDURE PickedUpLayerInterfaceFactory__new_3__pOOO*(l_pickeUpLayerType: Object; l_iconLayer: Object; l_animationInterface: Object): Object;
  VAR this: PickedUpLayerInterfaceFactory;
BEGIN
    PickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PickedUpLayerInterfaceFactory__init_3__pOOO(this, l_pickeUpLayerType, l_iconLayer, l_animationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PickedUpLayerInterfaceFactory__new_3__pOOO;
PROCEDURE (VAR this: PickedUpLayerInterfaceFactoryDesc) m_getIconLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_iconLayer;
    RETURN NIL;
END m_getIconLayer_0__p_rO;
PROCEDURE (VAR this: PickedUpLayerInterfaceFactoryDesc) m_getAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterface;
    RETURN NIL;
END m_getAnimationInterface_0__p_rO;
PROCEDURE (VAR this: PickedUpLayerInterfaceFactoryDesc) m_getPickedUpLayerType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pickedUpLayerType;
    RETURN NIL;
END m_getPickedUpLayerType_0__p_rO;

