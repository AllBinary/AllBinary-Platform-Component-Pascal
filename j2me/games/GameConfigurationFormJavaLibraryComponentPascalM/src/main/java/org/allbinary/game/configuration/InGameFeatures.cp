(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass InGameFeatures extends Init*)
TYPE
  InGameFeatures* = POINTER TO InGameFeaturesDesc;
  InGameFeaturesDesc* = EXTENSIBLE RECORD (InitDesc)
  END;
VAR
  InGameFeatures__sinit: BOOLEAN;
PROCEDURE InGameFeatures__clinit*();
BEGIN
    IF InGameFeatures__sinit THEN RETURN END;
    InGameFeatures__sinit := TRUE;
    Init__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InGameFeatures__clinit;
PROCEDURE InGameFeatures__initFields*(this: InGameFeatures);
BEGIN
END InGameFeatures__initFields;
PROCEDURE InGameFeatures__init_0__p*(this: InGameFeatures);
BEGIN
    Init__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InGameFeatures__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InGameFeatures__init_0__p;
PROCEDURE InGameFeatures__new_0__p*(): Object;
  VAR this: InGameFeatures;
BEGIN
    InGameFeatures__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InGameFeatures__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InGameFeatures__new_0__p;
PROCEDURE (VAR this: InGameFeaturesDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_LABEL: Object;
    l_orientationData: Object;
    l_exclusiveOrientationSensorVector: Object;
    l_inGameFeatureChoiceGroups: Object;
    l_inGameExclusiveOrientationSensorVectorCanBeNull: Object;
    l_inGameExclusiveOrientationSensorVector: Object;
    l_features: Object;
    l_exclusiveScreenButtonsVector: Object;
    l_touchFeatureFactory: Object;
BEGIN
        l_LABEL := jr_str("Screen Buttons");
        IF jr_exc # NIL THEN RETURN END;
        l_orientationData := OrientationData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_exclusiveOrientationSensorVector := jcast_BasicArrayList(jm_get_1__hO__cABHashtable(jm_get_0__h__cGameFeatureChoiceGroups(GameFeatureChoiceGroups__s_getExclusiveInstance_0__h()), jgetf_ORIENTATION_SENSOR_INPUT__cOrientationData(l_orientationData)));
        IF jr_exc # NIL THEN RETURN END;
        l_inGameFeatureChoiceGroups := InGameFeatureChoiceGroups__s_getExclusiveInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_exclusiveOrientationSensorVector # NIL) THEN
            l_inGameExclusiveOrientationSensorVectorCanBeNull := jm_get_1__hO__cABHashtable(jm_get_0__h__cInGameFeatureChoiceGroups(l_inGameFeatureChoiceGroups), jgetf_ORIENTATION_SENSOR_INPUT__cOrientationData(l_orientationData));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_inGameExclusiveOrientationSensorVectorCanBeNull = NIL) THEN
                InGameFeatures__u_addToInGameMenu_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_inGameExclusiveOrientationSensorVector := jcast_BasicArrayList(l_inGameExclusiveOrientationSensorVectorCanBeNull);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_size_0__h__cBasicArrayList(l_inGameExclusiveOrientationSensorVector) = 0) THEN
                    InGameFeatures__u_addToInGameMenu_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF ((jm_isFeature_1__hO__cFeatures(l_features, jgetf_SHOW_SCREEN_BUTTONS__cTouchFeatureFactory(TouchFeatureFactory__s_getInstance_0__h())) OR jm_isFeature_1__hO__cFeatures(l_features, jgetf_AUTO_HIDE_SHOW_SCREEN_BUTTONS__cTouchFeatureFactory(TouchFeatureFactory__s_getInstance_0__h()))) OR jm_isFeature_1__hO__cFeatures(l_features, jgetf_HIDE_SCREEN_BUTTONS__cTouchFeatureFactory(TouchFeatureFactory__s_getInstance_0__h()))) THEN
            l_exclusiveScreenButtonsVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_touchFeatureFactory := TouchFeatureFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_exclusiveScreenButtonsVector, jgetf_AUTO_HIDE_SHOW_SCREEN_BUTTONS__cTouchFeatureFactory(l_touchFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_exclusiveScreenButtonsVector, jgetf_SHOW_SCREEN_BUTTONS__cTouchFeatureFactory(l_touchFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_exclusiveScreenButtonsVector, jgetf_HIDE_SCREEN_BUTTONS__cTouchFeatureFactory(l_touchFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_2__hTO__cInGameFeatureChoiceGroups(l_inGameFeatureChoiceGroups, l_LABEL, l_exclusiveScreenButtonsVector);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: InGameFeaturesDesc) m_addToInGameMenu_0__p_rV*(), EXTENSIBLE;
  VAR
    l_orientationData: Object;
    l_inGameExclusiveOrientationSensorVector: Object;
BEGIN
        l_orientationData := OrientationData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_inGameExclusiveOrientationSensorVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(l_inGameExclusiveOrientationSensorVector, jgetf_ORIENTATION_SENSORS__cSensorFeatureFactory(SensorFeatureFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(l_inGameExclusiveOrientationSensorVector, jgetf_NO_ORIENTATION__cSensorFeatureFactory(SensorFeatureFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hTO__cInGameFeatureChoiceGroups(InGameFeatureChoiceGroups__s_getExclusiveInstance_0__h(), jgetf_ORIENTATION_SENSOR_INPUT__cOrientationData(l_orientationData), l_inGameExclusiveOrientationSensorVector);
        IF jr_exc # NIL THEN RETURN END;
END m_addToInGameMenu_0__p_rV;
PROCEDURE (VAR this: InGameFeaturesDesc) m_isAny_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_features: Object;
    l_touchFeatureFactory: Object;
    l_exclusiveOrientationSensorVector: Object;
BEGIN
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_touchFeatureFactory := TouchFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((jm_isFeature_1__hO__cFeatures(l_features, jgetf_SHOW_SCREEN_BUTTONS__cTouchFeatureFactory(l_touchFeatureFactory)) OR jm_isFeature_1__hO__cFeatures(l_features, jgetf_AUTO_HIDE_SHOW_SCREEN_BUTTONS__cTouchFeatureFactory(l_touchFeatureFactory))) OR jm_isFeature_1__hO__cFeatures(l_features, jgetf_HIDE_SCREEN_BUTTONS__cTouchFeatureFactory(l_touchFeatureFactory))) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_exclusiveOrientationSensorVector := jcast_BasicArrayList(jm_get_1__hO__cABHashtable(jm_get_0__h__cGameFeatureChoiceGroups(GameFeatureChoiceGroups__s_getExclusiveInstance_0__h()), jgetf_ORIENTATION_SENSOR_INPUT__cOrientationData(OrientationData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_exclusiveOrientationSensorVector # NIL) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isAny_0__p_rZ;

