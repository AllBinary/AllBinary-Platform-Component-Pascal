(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.weapon.mine*)

(*jclass MineLayer extends SimpleWeaponLayer*)
TYPE
  MineLayer* = POINTER TO MineLayerDesc;
  MineLayerDesc* = EXTENSIBLE RECORD (SimpleWeaponLayerDesc)
    f_viewPositionEventHandler*: Object;
  END;
VAR
  MineLayer__sinit: BOOLEAN;
  MineLayer__sv_NAME*: Object;
PROCEDURE MineLayer__sget_NAME*(): Object; BEGIN MineLayer__clinit(); RETURN MineLayer__sv_NAME END MineLayer__sget_NAME;
PROCEDURE MineLayer__sset_NAME*(v: Object): Object; BEGIN MineLayer__clinit(); MineLayer__sv_NAME := v; RETURN v END MineLayer__sset_NAME;
PROCEDURE MineLayer__clinit*();
BEGIN
    IF MineLayer__sinit THEN RETURN END;
    MineLayer__sinit := TRUE;
    SimpleWeaponLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MineLayer__sv_NAME := jr_str("MineLayer");
    IF jr_exc # NIL THEN RETURN END;
END MineLayer__clinit;
PROCEDURE MineLayer__initFields*(this: MineLayer);
BEGIN
    this.f_viewPositionEventHandler := ViewPositionEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MineLayer__initFields;
PROCEDURE MineLayer__init_1__pO*(this: MineLayer; l_viewPosition: Object);
BEGIN
        SimpleWeaponLayer__init_8__hTOIOUOOO(this, MineLayer__sget_NAME(), RemoteInfo__sget_REMOTE_INFO(), (-1), jm_getMovmentInstance_0__h__cNoMovementFactory(NoMovementFactory__s_getInstance_0__h()), jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_RESOURCE__cMineWeaponResources(MineWeaponResources__s_getInstance_0__h())), 0), SimpleWeaponLayer__s_createDestroyed_0__h(), Rectangle__new_3__hOII(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), 10, 10), l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        MineLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END MineLayer__init_1__pO;
PROCEDURE MineLayer__new_1__pO*(l_viewPosition: Object): Object;
  VAR this: MineLayer;
BEGIN
    MineLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MineLayer__init_1__pO(this, l_viewPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MineLayer__new_1__pO;
PROCEDURE (VAR this: MineLayerDesc) m_initXYZ_3__pIII_rV*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        MineLayer__u_setPosition_3__hIII(this.jself, (l_x + 5), (l_y + 5), l_z);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListener_1__hO__cViewPositionEventHandler(this.f_viewPositionEventHandler, jcast_AllBinaryLayer(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cPlayerQueue(SecondaryPlayerQueueFactory__s_getInstance_0__h(), DropWeaponSound__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_initXYZ_3__pIII_rV;
PROCEDURE (VAR this: MineLayerDesc) m_damage_2__pII_rV*(l_damage: INTEGER; l_damageType: INTEGER), EXTENSIBLE;
BEGIN
        this.f_totalDamage := (MineLayer__u_getInitDamage_0__h(this.jself) + 1);
        IF jr_exc # NIL THEN RETURN END;
END m_damage_2__pII_rV;
PROCEDURE (VAR this: MineLayerDesc) m_getDamage_1__pI_rI*(l_damageType: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        MineLayer__super_getDamage_1__hI(this.jself, l_damageType);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN MineLayer__u_getInitDamage_0__h(this.jself);
    RETURN 0;
END m_getDamage_1__pI_rI;
PROCEDURE (VAR this: MineLayerDesc) m_setDestroyed_1__pZ_rV*(l_destroyed: BOOLEAN), EXTENSIBLE;
BEGIN
        MineLayer__super_setDestroyed_1__hZ(this.jself, l_destroyed);
        IF jr_exc # NIL THEN RETURN END;
        IF MineLayer__u_isDestroyed_0__h(this.jself) THEN
            jm_removeListener_1__hO__cViewPositionEventHandler(this.f_viewPositionEventHandler, this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setDestroyed_1__pZ_rV;

