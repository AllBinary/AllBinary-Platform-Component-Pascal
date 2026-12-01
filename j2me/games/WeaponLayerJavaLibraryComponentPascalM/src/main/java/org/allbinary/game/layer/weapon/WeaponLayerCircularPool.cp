(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.weapon*)

(*jclass WeaponLayerCircularPool extends AllBinaryLayerCircularPool*)
TYPE
  WeaponLayerCircularPool* = POINTER TO WeaponLayerCircularPoolDesc;
  WeaponLayerCircularPoolDesc* = EXTENSIBLE RECORD (AllBinaryLayerCircularPoolDesc)
  END;
VAR
  WeaponLayerCircularPool__sinit: BOOLEAN;
PROCEDURE WeaponLayerCircularPool__clinit*();
BEGIN
    IF WeaponLayerCircularPool__sinit THEN RETURN END;
    WeaponLayerCircularPool__sinit := TRUE;
    AllBinaryLayerCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WeaponLayerCircularPool__clinit;
PROCEDURE WeaponLayerCircularPool__initFields*(this: WeaponLayerCircularPool);
BEGIN
END WeaponLayerCircularPool__initFields;
PROCEDURE WeaponLayerCircularPool__init_0__p*(this: WeaponLayerCircularPool);
BEGIN
    AllBinaryLayerCircularPool__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WeaponLayerCircularPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WeaponLayerCircularPool__init_0__p;
PROCEDURE WeaponLayerCircularPool__new_0__p*(): Object;
  VAR this: WeaponLayerCircularPool;
BEGIN
    WeaponLayerCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WeaponLayerCircularPool__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WeaponLayerCircularPool__new_0__p;
PROCEDURE (VAR this: WeaponLayerCircularPoolDesc) m_getInstanceWeaponLayer_8__pOIIIIIOO_rO*(l_sourceLayerInterface: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER; l_angle: INTEGER; l_otherAngle: INTEGER; l_weaponProperties: Object; l_scoreable: Object): Object, EXTENSIBLE;
  VAR
    l_weaponLayer: Object;
BEGIN
        l_weaponLayer := jcast_WeaponLayer(WeaponLayerCircularPool__super_getNextInstance_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_initXYZ_3__hIII__cWeaponLayer(l_weaponLayer, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_5__hOIIOO__cWeaponLayer(l_weaponLayer, l_sourceLayerInterface, l_angle, l_otherAngle, l_weaponProperties, l_scoreable);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_weaponLayer;
    RETURN NIL;
END m_getInstanceWeaponLayer_8__pOIIIIIOO_rO;

