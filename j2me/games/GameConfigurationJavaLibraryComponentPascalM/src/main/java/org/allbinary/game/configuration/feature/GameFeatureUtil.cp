(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass GameFeatureUtil extends Object*)
TYPE
  GameFeatureUtil* = POINTER TO GameFeatureUtilDesc;
  GameFeatureUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_tsUtil*: Object;
    f_enumerationUtil*: Object;
    f_ON_GAME_FEATURE_CHANGE*: Object;
    f_GAME_FEATURE_CHANGED*: Object;
  END;
VAR
  GameFeatureUtil__sinit: BOOLEAN;
  GameFeatureUtil__sv_instance*: Object;
PROCEDURE GameFeatureUtil__sget_instance*(): Object; BEGIN GameFeatureUtil__clinit(); RETURN GameFeatureUtil__sv_instance END GameFeatureUtil__sget_instance;
PROCEDURE GameFeatureUtil__sset_instance*(v: Object): Object; BEGIN GameFeatureUtil__clinit(); GameFeatureUtil__sv_instance := v; RETURN v END GameFeatureUtil__sset_instance;
PROCEDURE GameFeatureUtil__clinit*();
BEGIN
    IF GameFeatureUtil__sinit THEN RETURN END;
    GameFeatureUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameFeatureUtil__sv_instance := GameFeatureUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureUtil__clinit;
PROCEDURE GameFeatureUtil__initFields*(this: GameFeatureUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_enumerationUtil := EnumerationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON_GAME_FEATURE_CHANGE := jr_str("onGameFeatureChange");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GAME_FEATURE_CHANGED := jr_str("Game Feature Changed: ");
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureUtil__initFields;
PROCEDURE GameFeatureUtil__init_0__p*(this: GameFeatureUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameFeatureUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureUtil__init_0__p;
PROCEDURE GameFeatureUtil__new_0__p*(): Object;
  VAR this: GameFeatureUtil;
BEGIN
    GameFeatureUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameFeatureUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameFeatureUtil__new_0__p;
PROCEDURE GameFeatureUtil__s_getInstance_0__p*(): Object;
BEGIN
    GameFeatureUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameFeatureUtil__sget_instance();
    RETURN NIL;
END GameFeatureUtil__s_getInstance_0__p;
PROCEDURE (VAR this: GameFeatureUtilDesc) m_setDefault_1__pO_rV*(l_choiceGroup: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_METHOD_NAME: Object;
    l_SELECTED_ARRAY_RETURN: Object;
    l_SELECTED_SEP: Object;
    l_selectedArray_return: JBoolArray;
    l_total: INTEGER;
    l_features: Object;
    l_isSelected: BOOLEAN;
    l_selectedChoiceLabel: Object;
    l_gameFeature: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_METHOD_NAME := jr_str("setDefault");
        IF jr_exc # NIL THEN RETURN END;
        l_SELECTED_ARRAY_RETURN := jr_str("selectedArray_return[");
        IF jr_exc # NIL THEN RETURN END;
        l_SELECTED_SEP := jr_str("] = ");
        IF jr_exc # NIL THEN RETURN END;
        l_selectedArray_return := jr_newBoolArray(jm_size_0__h__cChoiceGroup(l_choiceGroup));
        IF jr_exc # NIL THEN RETURN END;
        l_total := jm_getSelectedFlags_1__hAZ__cChoiceGroup(l_choiceGroup, l_selectedArray_return);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Multiple Total Choices: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_total);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, l_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_selectedArray_return)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_isSelected := l_selectedArray_return.a[l_index];
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_SELECTED_ARRAY_RETURN);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_SELECTED_SEP);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, l_isSelected);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            l_selectedChoiceLabel := jm_getString_1__hI__cChoiceGroup(l_choiceGroup, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_gameFeature := Feature__s_getInstance_1__hT(l_selectedChoiceLabel);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isDefault_1__hO__cFeatures(l_features, l_gameFeature) THEN
                jm_add_1__hO__cFeatures(l_features, l_gameFeature);
                IF jr_exc # NIL THEN RETURN END;
                jm_setSelectedIndex_2__hIZ__cChoiceGroup(l_choiceGroup, l_index, TRUE);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_remove_1__hO__cFeatures(l_features, l_gameFeature);
                IF jr_exc # NIL THEN RETURN END;
                jm_setSelectedIndex_2__hIZ__cChoiceGroup(l_choiceGroup, l_index, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setDefault_1__pO_rV;
PROCEDURE (VAR this: GameFeatureUtilDesc) m_updateMultiple_1__pO_rV*(l_choiceGroup: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_METHOD_NAME: Object;
    l_SELECTED_ARRAY_RETURN: Object;
    l_SELECTED_SEP: Object;
    l_selectedArray_return: JBoolArray;
    l_total: INTEGER;
    l_features: Object;
    l_isSelected: BOOLEAN;
    l_selectedChoiceLabel: Object;
    l_gameFeature: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_METHOD_NAME := jr_str("updateMultiple");
        IF jr_exc # NIL THEN RETURN END;
        l_SELECTED_ARRAY_RETURN := jr_str("selectedArray_return[");
        IF jr_exc # NIL THEN RETURN END;
        l_SELECTED_SEP := jr_str("] = ");
        IF jr_exc # NIL THEN RETURN END;
        l_selectedArray_return := jr_newBoolArray(jm_size_0__h__cChoiceGroup(l_choiceGroup));
        IF jr_exc # NIL THEN RETURN END;
        l_total := jm_getSelectedFlags_1__hAZ__cChoiceGroup(l_choiceGroup, l_selectedArray_return);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Multiple Total Choices: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_total);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, l_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_selectedArray_return)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_isSelected := l_selectedArray_return.a[l_index];
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_SELECTED_ARRAY_RETURN);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_SELECTED_SEP);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, l_isSelected);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            l_selectedChoiceLabel := jm_getString_1__hI__cChoiceGroup(l_choiceGroup, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_gameFeature := Feature__s_getInstance_1__hT(l_selectedChoiceLabel);
            IF jr_exc # NIL THEN RETURN END;
            IF ((~l_isSelected) & jm_isFeature_1__hO__cFeatures(l_features, l_gameFeature)) THEN
                jm_remove_1__hO__cFeatures(l_features, l_gameFeature);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_isSelected & (~jm_isFeature_1__hO__cFeatures(l_features, l_gameFeature))) THEN
                jm_add_1__hO__cFeatures(l_features, l_gameFeature);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateMultiple_1__pO_rV;
PROCEDURE (VAR this: GameFeatureUtilDesc) m_updateExclusiveForChoiceGroup_1__pO_rV*(l_choiceGroup: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_METHOD_NAME: Object;
    l_SELECTED_ARRAY_RETURN: Object;
    l_SELECTED_SEP: Object;
    l_selectedArray_return: JBoolArray;
    l_total: INTEGER;
    l_isSelected: BOOLEAN;
    l_selectedChoiceLabel: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_METHOD_NAME := jr_str("updateExclusive");
        IF jr_exc # NIL THEN RETURN END;
        l_SELECTED_ARRAY_RETURN := jr_str("selectedArray_return[");
        IF jr_exc # NIL THEN RETURN END;
        l_SELECTED_SEP := jr_str("] = ");
        IF jr_exc # NIL THEN RETURN END;
        l_selectedArray_return := jr_newBoolArray(jm_size_0__h__cChoiceGroup(l_choiceGroup));
        IF jr_exc # NIL THEN RETURN END;
        l_total := jm_getSelectedFlags_1__hAZ__cChoiceGroup(l_choiceGroup, l_selectedArray_return);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Exclusive Total Choices: 1=="));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_total);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, l_METHOD_NAME);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_selectedArray_return)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_isSelected := l_selectedArray_return.a[l_index];
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_SELECTED_ARRAY_RETURN);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_SELECTED_SEP);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, l_isSelected);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            IF l_isSelected THEN
                l_selectedChoiceLabel := jm_getString_1__hI__cChoiceGroup(l_choiceGroup, l_index);
                IF jr_exc # NIL THEN RETURN END;
                GameFeatureUtil__u_updateExclusive_1__hT(this.jself, l_selectedChoiceLabel);
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateExclusiveForChoiceGroup_1__pO_rV;
PROCEDURE (VAR this: GameFeatureUtilDesc) m_isExclusive_1__pT_rZ*(l_itemLabel: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_enumeration: Object;
    l_name: Object;
BEGIN
        l_enumeration := jm_keys_0__h__cABHashtable(jm_get_0__h__cGameFeatureChoiceGroups(GameFeatureChoiceGroups__s_getExclusiveInstance_0__h()));
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        WHILE jm_hasMoreElements_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_name := jcast_String(jm_nextElement_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_itemLabel, l_name) = 0) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isExclusive_1__pT_rZ;
PROCEDURE (VAR this: GameFeatureUtilDesc) m_updateExclusive_1__pT_rV*(l_selectedChoiceLabel: Object), EXTENSIBLE;
  VAR
    l_gameFeature: Object;
    l_hashtable: Object;
    l_objectArray: JObjArray;
    l_basicArrayList: Object;
    l_anyType: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_ITEM_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), l_selectedChoiceLabel)), this.jself, jr_str("updateExclusive"));
        IF jr_exc # NIL THEN RETURN END;
        l_gameFeature := Feature__s_getInstance_1__hT(l_selectedChoiceLabel);
        IF jr_exc # NIL THEN RETURN END;
        l_hashtable := jm_get_0__h__cGameFeatureChoiceGroups(GameFeatureChoiceGroups__s_getExclusiveInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_objectArray := jm_getKeysAsArray_1__hO__cHashtableUtil(HashtableUtil__s_getInstance_0__h(), l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_size := jr_alen(l_objectArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := l_objectArray.a[l_index];
            l_basicArrayList := jcast_BasicArrayList(jm_get_1__hO__cABHashtable(l_hashtable, l_anyType));
            IF jr_exc # NIL THEN RETURN END;
            GameFeatureUtil__u_updateExclusiveList_2__hOO(this.jself, l_gameFeature, l_basicArrayList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateExclusive_1__pT_rV;
PROCEDURE (VAR this: GameFeatureUtilDesc) m_updateExclusiveList_2__pOO_rV*(l_gameFeature: Object; l_list: Object), EXTENSIBLE;
  VAR
    l_features: Object;
    l_addIndex: INTEGER;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(l_list, l_gameFeature) THEN
            l_features := Features__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_addIndex := jm_indexOf_1__hO__cBasicArrayList(l_list, l_gameFeature);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                IF (l_addIndex # l_index) THEN
                    jm_remove_1__hO__cFeatures(l_features, jcast_Feature(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index)));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_add_1__hO__cFeatures(l_features, jcast_Feature(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateExclusiveList_2__pOO_rV;

