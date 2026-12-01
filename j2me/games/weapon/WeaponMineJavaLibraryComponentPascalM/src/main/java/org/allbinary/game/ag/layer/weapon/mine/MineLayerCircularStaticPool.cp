(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.weapon.mine*)

(*jclass MineLayerCircularStaticPool extends Object*)
TYPE
  MineLayerCircularStaticPool* = POINTER TO MineLayerCircularStaticPoolDesc;
  MineLayerCircularStaticPoolDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MineLayerCircularStaticPool__sinit: BOOLEAN;
  MineLayerCircularStaticPool__sv_WEAPON_LAYER_CIRCULAR_STATIC_POOL*: Object;
PROCEDURE MineLayerCircularStaticPool__sget_WEAPON_LAYER_CIRCULAR_STATIC_POOL*(): Object; BEGIN MineLayerCircularStaticPool__clinit(); RETURN MineLayerCircularStaticPool__sv_WEAPON_LAYER_CIRCULAR_STATIC_POOL END MineLayerCircularStaticPool__sget_WEAPON_LAYER_CIRCULAR_STATIC_POOL;
PROCEDURE MineLayerCircularStaticPool__sset_WEAPON_LAYER_CIRCULAR_STATIC_POOL*(v: Object): Object; BEGIN MineLayerCircularStaticPool__clinit(); MineLayerCircularStaticPool__sv_WEAPON_LAYER_CIRCULAR_STATIC_POOL := v; RETURN v END MineLayerCircularStaticPool__sset_WEAPON_LAYER_CIRCULAR_STATIC_POOL;
PROCEDURE MineLayerCircularStaticPool__clinit*();
BEGIN
    IF MineLayerCircularStaticPool__sinit THEN RETURN END;
    MineLayerCircularStaticPool__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MineLayerCircularStaticPool__sv_WEAPON_LAYER_CIRCULAR_STATIC_POOL := WeaponLayerCircularPool__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MineLayerCircularStaticPool__clinit;
PROCEDURE MineLayerCircularStaticPool__initFields*(this: MineLayerCircularStaticPool);
BEGIN
END MineLayerCircularStaticPool__initFields;
PROCEDURE MineLayerCircularStaticPool__init_0__p*(this: MineLayerCircularStaticPool);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MineLayerCircularStaticPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MineLayerCircularStaticPool__init_0__p;
PROCEDURE MineLayerCircularStaticPool__new_0__p*(): Object;
  VAR this: MineLayerCircularStaticPool;
BEGIN
    MineLayerCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MineLayerCircularStaticPool__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MineLayerCircularStaticPool__new_0__p;
PROCEDURE MineLayerCircularStaticPool__s_init_1__pO*(l_viewPositionFactoryInterface: Object);
BEGIN
    MineLayerCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
        MineCountedPickedUpLayerInterfaceFactory__s_init_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_initAllBinaryLayerCircularPool_2__hOI__cWeaponLayerCircularPool(MineLayerCircularStaticPool__sget_WEAPON_LAYER_CIRCULAR_STATIC_POOL(), MineLayerFactory__new_1__hO(l_viewPositionFactoryInterface), 20);
        IF jr_exc # NIL THEN RETURN END;
END MineLayerCircularStaticPool__s_init_1__pO;
PROCEDURE MineLayerCircularStaticPool__s_getInstance_0__p*(): Object;
BEGIN
    MineLayerCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MineLayerCircularStaticPool__sget_WEAPON_LAYER_CIRCULAR_STATIC_POOL();
    RETURN NIL;
END MineLayerCircularStaticPool__s_getInstance_0__p;

