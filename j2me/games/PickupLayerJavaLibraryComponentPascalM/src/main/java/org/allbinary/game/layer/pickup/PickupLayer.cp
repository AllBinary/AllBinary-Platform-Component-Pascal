(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass PickupLayer extends MultiPlayerGameLayer implements PickedUpLayerInterface PickupableInterface*)
TYPE
  PickupLayer* = POINTER TO PickupLayerDesc;
  PickupLayerDesc* = EXTENSIBLE RECORD (MultiPlayerGameLayerDesc)
    f_pickedUpLayerInterfaceFactoryInterface*: Object;
    f_destroyed*: BOOLEAN;
    f_animationInterface*: Object;
  END;
VAR
  PickupLayer__sinit: BOOLEAN;
PROCEDURE PickupLayer__clinit*();
BEGIN
    IF PickupLayer__sinit THEN RETURN END;
    PickupLayer__sinit := TRUE;
    MultiPlayerGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PickupLayer__clinit;
PROCEDURE PickupLayer__initFields*(this: PickupLayer);
BEGIN
    this.f_pickedUpLayerInterfaceFactoryInterface := CountedPickedUpLayerInterfaceFactory__sget_NULL_COUNTED_PICKUP_LAYER_FACTORY();
    IF jr_exc # NIL THEN RETURN END;
    this.f_animationInterface := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
END PickupLayer__initFields;
PROCEDURE PickupLayer__init_7__pTOIOOOO*(this: PickupLayer; l_name: Object; l_remoteInfo: Object; l_total: INTEGER; l_pickedUpLayerInterfaceFactoryInterface: Object; l_animationInterface: Object; l_rectangle: Object; l_viewPosition: Object);
BEGIN
        MultiPlayerGameLayer__init_5__hOAOTOO(this, l_remoteInfo, jgetf_NONE_ARRAY__cBasicGroupFactory(BasicGroupFactory__s_getInstance_0__h()), l_name, l_rectangle, l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        PickupLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        PickupLayer__u_setCollidableInferface_1__hO(this, jm_createBehavior_0__h__cCollidableAlwaysPickupNeverCollideBehaviorFactory(CollidableAlwaysPickupNeverCollideBehaviorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        PickupLayer__u_setLayerWidth_1__hI(this, 10);
        IF jr_exc # NIL THEN RETURN END;
        PickupLayer__u_setLayerHeight_1__hI(this, 10);
        IF jr_exc # NIL THEN RETURN END;
        PickupLayer__u_init_2__hOO(this, l_pickedUpLayerInterfaceFactoryInterface, l_animationInterface);
        IF jr_exc # NIL THEN RETURN END;
END PickupLayer__init_7__pTOIOOOO;
PROCEDURE PickupLayer__new_7__pTOIOOOO*(l_name: Object; l_remoteInfo: Object; l_total: INTEGER; l_pickedUpLayerInterfaceFactoryInterface: Object; l_animationInterface: Object; l_rectangle: Object; l_viewPosition: Object): Object;
  VAR this: PickupLayer;
BEGIN
    PickupLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PickupLayer__init_7__pTOIOOOO(this, l_name, l_remoteInfo, l_total, l_pickedUpLayerInterfaceFactoryInterface, l_animationInterface, l_rectangle, l_viewPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PickupLayer__new_7__pTOIOOOO;
PROCEDURE (VAR this: PickupLayerDesc) m_init_2__pOO_rV*(l_pickedUpLayerInterfaceFactoryInterface: Object; l_animationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_pickedUpLayerInterfaceFactoryInterface := l_pickedUpLayerInterfaceFactoryInterface;
        this.f_animationInterface := l_animationInterface;
        PickupLayer__u_setDestroyed_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pOO_rV;
PROCEDURE (VAR this: PickupLayerDesc) m_initXYZ_3__pIII_rV*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        PickupLayer__u_setPosition_3__hIII(this.jself, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_initXYZ_3__pIII_rV;
PROCEDURE (VAR this: PickupLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_viewPosition: Object;
    l_viewX: INTEGER;
    l_viewY: INTEGER;
BEGIN
        l_viewPosition := PickupLayer__u_getViewPosition_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_viewX := jm_getX_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        l_viewY := jm_getY_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOII__cAnimation(this.f_animationInterface, l_graphics, l_viewX, l_viewY);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: PickupLayerDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_viewPosition: Object;
    l_viewX: INTEGER;
    l_viewY: INTEGER;
BEGIN
        l_viewPosition := PickupLayer__u_getViewPosition_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_viewX := jm_getX_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        l_viewY := jm_getY_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintThreedXYZ_4__hOIII__cAnimation(this.f_animationInterface, l_graphics, l_viewX, l_viewY, 3);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: PickupLayerDesc) m_getPickedUpLayerInterfaceFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pickedUpLayerInterfaceFactoryInterface;
    RETURN NIL;
END m_getPickedUpLayerInterfaceFactoryInterface_0__p_rO;
PROCEDURE (VAR this: PickupLayerDesc) m_setPickedUp_0__p_rV*(), EXTENSIBLE;
BEGIN
        PickupLayer__u_setDestroyed_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_setPickedUp_0__p_rV;
PROCEDURE (VAR this: PickupLayerDesc) m_isDestroyed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_destroyed;
    RETURN FALSE;
END m_isDestroyed_0__p_rZ;
PROCEDURE (VAR this: PickupLayerDesc) m_setDestroyed_1__pZ_rV*(l_destroyed: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_destroyed := l_destroyed;
        IF PickupLayer__u_isDestroyed_0__h(this.jself) THEN
            jm_add_1__hO__cBasicLayerProcessor(DestroyedLayerProcessor__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setDestroyed_1__pZ_rV;
PROCEDURE (VAR this: PickupLayerDesc) m_damage_2__pII_rV*(l_damage: INTEGER; l_damageType: INTEGER), EXTENSIBLE;
BEGIN
END m_damage_2__pII_rV;
PROCEDURE (VAR this: PickupLayerDesc) m_getDamage_1__pI_rI*(l_damageType: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDamage_1__pI_rI;
PROCEDURE (VAR this: PickupLayerDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
  VAR
    l_openGLSurfaceChangedInterface: Object;
BEGIN
        l_openGLSurfaceChangedInterface := jcast_OpenGLSurfaceChangedInterface(this.f_animationInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_set_1__hO__cOpenGLSurfaceChangedInterface(l_openGLSurfaceChangedInterface, l_gl);
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;

