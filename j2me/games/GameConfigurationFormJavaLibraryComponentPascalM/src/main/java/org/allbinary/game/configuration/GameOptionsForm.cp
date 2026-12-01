(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass GameOptionsForm extends CommandForm*)
TYPE
  GameOptionsForm* = POINTER TO GameOptionsFormDesc;
  GameOptionsFormDesc* = EXTENSIBLE RECORD (CommandFormDesc)
    f_meUtil*: Object;
  END;
VAR
  GameOptionsForm__sinit: BOOLEAN;
PROCEDURE GameOptionsForm__clinit*();
BEGIN
    IF GameOptionsForm__sinit THEN RETURN END;
    GameOptionsForm__sinit := TRUE;
    CommandForm__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameOptionsForm__clinit;
PROCEDURE GameOptionsForm__initFields*(this: GameOptionsForm);
BEGIN
    this.f_meUtil := MIDPUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameOptionsForm__initFields;
PROCEDURE GameOptionsForm__init_4__pOTOO*(this: GameOptionsForm; l_commandListener: Object; l_title: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object);
  VAR
    l_gameFeatureFormUtil: Object;
BEGIN
        CommandForm__init_4__hOTOO(this, l_commandListener, l_title, l_backgrounBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        GameOptionsForm__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        GameOptionsForm__u_addConfiguration_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        l_gameFeatureFormUtil := GameFeatureFormUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addChoiceGroup_3__hOUI__cGameFeatureFormUtil(l_gameFeatureFormUtil, this, jm_get_0__h__cGameFeatureChoiceGroups(GameFeatureChoiceGroups__s_getExclusiveInstance_0__h()), Choice__sget_EXCLUSIVE());
        IF jr_exc # NIL THEN RETURN END;
        jm_addChoiceGroup_3__hOUI__cGameFeatureFormUtil(l_gameFeatureFormUtil, this, jm_get_0__h__cGameFeatureChoiceGroups(GameFeatureChoiceGroups__s_getMultipleInstance_0__h()), Choice__sget_MULTIPLE());
        IF jr_exc # NIL THEN RETURN END;
        GameOptionsForm__u_initCommands_1__hO(this, l_commandListener);
        IF jr_exc # NIL THEN RETURN END;
        GameOptionsForm__u_setItemStateListener_1__hO(this, GameFeatureItemStateListener__new_1__hO(this));
        IF jr_exc # NIL THEN RETURN END;
        GameOptionsForm__u_addTextFieldsIfSimulated_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END GameOptionsForm__init_4__pOTOO;
PROCEDURE GameOptionsForm__new_4__pOTOO*(l_commandListener: Object; l_title: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: GameOptionsForm;
BEGIN
    GameOptionsForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameOptionsForm__init_4__pOTOO(this, l_commandListener, l_title, l_backgrounBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameOptionsForm__new_4__pOTOO;
PROCEDURE (VAR this: GameOptionsFormDesc) m_closeClientInformation_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
BEGIN
        GameOptionsForm__super_close_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GameOptionsForm__u_save_1__hO(this.jself, l_abeClientInformation);
        IF jr_exc # NIL THEN RETURN END;
END m_closeClientInformation_1__pO_rV;
PROCEDURE (VAR this: GameOptionsFormDesc) m_addTextFieldsIfSimulated_0__p_rV*(), EXTENSIBLE;
  VAR
    l_key: Object;
    l_hashtable: Object;
    l_listCanBeNull: Object;
    l_list: Object;
BEGIN
        l_key := jgetf_ORIENTATION_SENSOR_INPUT__cOrientationData(OrientationData__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_hashtable := jm_get_0__h__cGameFeatureChoiceGroups(GameFeatureChoiceGroups__s_getExclusiveInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF (l_hashtable # NIL) THEN
            l_listCanBeNull := jm_get_1__hT__cABHashtable(l_hashtable, l_key);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_listCanBeNull # NIL) THEN
                l_list := jcast_BasicArrayList(l_listCanBeNull);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(l_list, jgetf_SIMULATED_ORIENTATION_SENSORS__cSensorFeatureFactory(SensorFeatureFactory__s_getInstance_0__h())) THEN
                    GameOptionsForm__u_addTextFields_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addTextFieldsIfSimulated_0__p_rV;
PROCEDURE (VAR this: GameOptionsFormDesc) m_addTextFields_0__p_rV*(), EXTENSIBLE;
  VAR
    l_hashtable: Object;
    l_size: INTEGER;
    l_objectArray: JObjArray;
    l_gameConfigurationTextInput: Object;
    l_textField: Object;
    l_index: INTEGER;
BEGIN
        l_hashtable := GameConfigurationTextInput__s_getHashtable_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cABHashtable(l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        l_objectArray := jm_getKeysAsArray_1__hO__cHashtableUtil(HashtableUtil__s_getInstance_0__h(), l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_gameConfigurationTextInput := jcast_GameConfigurationTextInput(jm_get_1__hO__cABHashtable(l_hashtable, l_objectArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_textField := TextField__new_4__hTTII(jm_getLabel_0__h__cGameConfigurationTextInput(l_gameConfigurationTextInput), jm_getText_0__h__cGameConfigurationTextInput(l_gameConfigurationTextInput), 30, TextField__sget_ANY());
            IF jr_exc # NIL THEN RETURN END;
            jm_appendItem_2__hOO__cMIDPUtil(this.f_meUtil, this.jself, l_textField);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addTextFields_0__p_rV;
PROCEDURE (VAR this: GameOptionsFormDesc) m_addConfiguration_0__p_rV*(), EXTENSIBLE;
  VAR
    l_METHOD_NAME: Object;
    l_NAME: Object;
    l_list: Object;
    l_GAUGE_CHANGE: Object;
    l_stringMaker: Object;
    l_size: INTEGER;
    l_gameConfiguration: Object;
    l_gauge: Object;
    l_index: INTEGER;
BEGIN
        l_METHOD_NAME := jr_str("addConfiguration");
        IF jr_exc # NIL THEN RETURN END;
        l_NAME := jr_str("Name: ");
        IF jr_exc # NIL THEN RETURN END;
        l_list := jm_getOptionsBasicArrayList_0__h__cGameConfigurationSingleton(GameConfigurationSingleton__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_GAUGE_CHANGE := jgetf_GAUGE_CHANGE__cMyCommandsFactory(MyCommandsFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_gameConfiguration := jcast_GameConfiguration(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, l_NAME), jm_toString_0__h__cGameConfiguration(l_gameConfiguration))), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            l_gauge := GameConfigurationGauge__new_1__hO(l_gameConfiguration);
            IF jr_exc # NIL THEN RETURN END;
            jm_setDefaultCommand_1__hO__cGameConfigurationGauge(l_gauge, l_GAUGE_CHANGE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setItemCommandListener_1__hO__cGameConfigurationGauge(l_gauge, GameFeatureItemCommandListener__new_1__hO(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendItem_2__hOO__cMIDPUtil(this.f_meUtil, this.jself, l_gauge);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addConfiguration_0__p_rV;
PROCEDURE (VAR this: GameOptionsFormDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
  VAR
    l_gameCommandsFactory: Object;
BEGIN
        l_gameCommandsFactory := GameCommandsFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        GameOptionsForm__u_removeAllCommands_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GameOptionsForm__u_addCommand_1__hO(this.jself, jgetf_CLOSE_OPTIONS__cGameCommandsFactory(l_gameCommandsFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameOptionsForm__u_addCommand_1__hO(this.jself, jgetf_DEFAULT_OPTIONS__cGameCommandsFactory(l_gameCommandsFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameOptionsForm__u_setCommandListener_1__hO(this.jself, l_cmdListener);
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: GameOptionsFormDesc) m_save_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_item: Object;
    l_index: INTEGER;
    l_hashtable: Object;
    l_SCALE: Object;
    l_keyValuePersistance: Object;
    l_list: Object;
    l_size2: INTEGER;
    l_integer: Object;
BEGIN
        l_size := GameOptionsForm__u_size_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item := GameOptionsForm__u_get_1__hI(this.jself, l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_GameConfigurationGauge(l_item) THEN
                jm_update_1__hO__cGameConfigurationUtil(GameConfigurationUtil__s_getInstance_0__h(), jcast_GameConfigurationGauge(l_item));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_TextField(l_item) THEN
                GameConfigurationTextInput__s_update_1__hO(jcast_TextField(l_item));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_updateCompetitionValue_0__h__cGameConfigurationUtil(GameConfigurationUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_SCALE := jgetf_SCALE__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTT__cABHashtable(l_hashtable, jm_getName_0__h__cGameConfiguration(l_SCALE), Integer__s_toString_1__hI(jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(l_SCALE))));
        IF jr_exc # NIL THEN RETURN END;
        l_keyValuePersistance := GameConfigurationPersistanceSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cKeyValuePersistance(l_keyValuePersistance);
        IF jr_exc # NIL THEN RETURN END;
        jm_loadAll_1__hO__cKeyValuePersistance(l_keyValuePersistance, l_abeClientInformation);
        IF jr_exc # NIL THEN RETURN END;
        l_list := jm_getIds_0__h__cKeyValuePersistance(l_keyValuePersistance);
        IF jr_exc # NIL THEN RETURN END;
        jm_save_2__hOO__cKeyValuePersistance(l_keyValuePersistance, l_abeClientInformation, l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        l_size2 := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
            l_integer := jcast_Integer(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hOI__cKeyValuePersistance(l_keyValuePersistance, l_abeClientInformation, jm_intValue_0__h__cInteger(l_integer));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_save_1__pO_rV;

