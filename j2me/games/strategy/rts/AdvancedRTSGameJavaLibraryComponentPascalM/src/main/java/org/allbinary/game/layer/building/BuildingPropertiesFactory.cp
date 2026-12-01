(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.building*)

(*jclass BuildingPropertiesFactory extends Object*)
TYPE
  BuildingPropertiesFactory* = POINTER TO BuildingPropertiesFactoryDesc;
  BuildingPropertiesFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_damageFloatersPaintableInterface*: Object;
  END;
VAR
  BuildingPropertiesFactory__sinit: BOOLEAN;
  BuildingPropertiesFactory__sv_instance*: Object;
PROCEDURE BuildingPropertiesFactory__sget_instance*(): Object; BEGIN BuildingPropertiesFactory__clinit(); RETURN BuildingPropertiesFactory__sv_instance END BuildingPropertiesFactory__sget_instance;
PROCEDURE BuildingPropertiesFactory__sset_instance*(v: Object): Object; BEGIN BuildingPropertiesFactory__clinit(); BuildingPropertiesFactory__sv_instance := v; RETURN v END BuildingPropertiesFactory__sset_instance;
PROCEDURE BuildingPropertiesFactory__clinit*();
BEGIN
    IF BuildingPropertiesFactory__sinit THEN RETURN END;
    BuildingPropertiesFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BuildingPropertiesFactory__sv_instance := BuildingPropertiesFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BuildingPropertiesFactory__clinit;
PROCEDURE BuildingPropertiesFactory__initFields*(this: BuildingPropertiesFactory);
BEGIN
    this.f_damageFloatersPaintableInterface := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BuildingPropertiesFactory__initFields;
PROCEDURE BuildingPropertiesFactory__init_0__p*(this: BuildingPropertiesFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BuildingPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BuildingPropertiesFactory__init_0__p;
PROCEDURE BuildingPropertiesFactory__new_0__p*(): Object;
  VAR this: BuildingPropertiesFactory;
BEGIN
    BuildingPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BuildingPropertiesFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BuildingPropertiesFactory__new_0__p;
PROCEDURE BuildingPropertiesFactory__s_getInstance_0__p*(): Object;
BEGIN
    BuildingPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BuildingPropertiesFactory__sget_instance();
    RETURN NIL;
END BuildingPropertiesFactory__s_getInstance_0__p;
PROCEDURE (VAR this: BuildingPropertiesFactoryDesc) m_getEfficiencyPerLevel_1__pO_rI*(l_buildingLayer: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (jr_idiv(10000, jm_getMaxLevel_0__h__cBuildingLayer(l_buildingLayer)) + jr_irem(10000, jm_getMaxLevel_0__h__cBuildingLayer(l_buildingLayer)));
    RETURN 0;
END m_getEfficiencyPerLevel_1__pO_rI;
PROCEDURE (VAR this: BuildingPropertiesFactoryDesc) m_getDamageFloaters_1__pO_rO*(l_buildingLayer: Object): Object, EXTENSIBLE;
  VAR
    l_damageFloaters: Object;
BEGIN
        l_damageFloaters := DamageFloaters__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_DAMAGE_FLOATERS__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            l_damageFloaters := PtsDamageFloaters__new_1__hO(l_buildingLayer);
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_damageFloatersPaintableInterface := l_damageFloaters;
        ELSE
            l_damageFloaters := DamageFloaters__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_damageFloaters;
    RETURN NIL;
END m_getDamageFloaters_1__pO_rO;
PROCEDURE (VAR this: BuildingPropertiesFactoryDesc) m_getHealthBar_1__pO_rO*(l_buildingLayer: Object): Object, EXTENSIBLE;
  VAR
    l_healthBar: Object;
BEGIN
        l_healthBar := NullPaintable__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_HEALTH_BARS__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            l_healthBar := HealthBar__new_4__hOOOI(l_buildingLayer, jm_getHealthInterface_0__h__cBuildingLayer(l_buildingLayer), HealthBarTwodAnimation__new_2__hOI(jcast_AllBinaryLayer(l_buildingLayer), jgetf_BOTTOMLEFT__cBasicHudFactory(BasicHudFactory__s_getInstance_0__h())), (-1));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_healthBar;
    RETURN NIL;
END m_getHealthBar_1__pO_rO;
PROCEDURE (VAR this: BuildingPropertiesFactoryDesc) m_getHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getHashtable_0__p_rO;
PROCEDURE (VAR this: BuildingPropertiesFactoryDesc) m_getTrackingEvent_1__pO_rO*(l_buildingLayer: Object): Object, EXTENSIBLE;
BEGIN
        RETURN TrackingEvent__new_1__hO(l_buildingLayer);
    RETURN NIL;
END m_getTrackingEvent_1__pO_rO;

