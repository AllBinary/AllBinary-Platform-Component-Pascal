(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass GameFeatureItemStateListener extends Object implements ItemStateListener*)
TYPE
  GameFeatureItemStateListener* = POINTER TO GameFeatureItemStateListenerDesc;
  GameFeatureItemStateListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_gameOptionsForm*: Object;
  END;
VAR
  GameFeatureItemStateListener__sinit: BOOLEAN;
  GameFeatureItemStateListener__sv_toggleList*: Object;
PROCEDURE GameFeatureItemStateListener__sget_toggleList*(): Object; BEGIN GameFeatureItemStateListener__clinit(); RETURN GameFeatureItemStateListener__sv_toggleList END GameFeatureItemStateListener__sget_toggleList;
PROCEDURE GameFeatureItemStateListener__sset_toggleList*(v: Object): Object; BEGIN GameFeatureItemStateListener__clinit(); GameFeatureItemStateListener__sv_toggleList := v; RETURN v END GameFeatureItemStateListener__sset_toggleList;
PROCEDURE GameFeatureItemStateListener__clinit*();
BEGIN
    IF GameFeatureItemStateListener__sinit THEN RETURN END;
    GameFeatureItemStateListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameFeatureItemStateListener__sv_toggleList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureItemStateListener__clinit;
PROCEDURE GameFeatureItemStateListener__initFields*(this: GameFeatureItemStateListener);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureItemStateListener__initFields;
PROCEDURE GameFeatureItemStateListener__init_1__pO*(this: GameFeatureItemStateListener; l_gameOptionsForm: Object);
  VAR
    l_gameFeatureFactory: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameFeatureItemStateListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameOptionsForm := l_gameOptionsForm;
        l_gameFeatureFactory := GameFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        GameFeatureItemStateListener__s_add_1__hO(jgetf_ARTIFICIAL_INTELLEGENCE_PROCESSOR__cGameFeatureFactory(l_gameFeatureFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameFeatureItemStateListener__s_add_1__hO(jgetf_COLLIDABLE_INTERFACE_LAYER_PROCESSOR__cGameFeatureFactory(l_gameFeatureFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameFeatureItemStateListener__s_add_1__hO(jgetf_DAMAGE_FLOATERS__cGameFeatureFactory(l_gameFeatureFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameFeatureItemStateListener__s_add_1__hO(jgetf_DROPPED_ITEMS__cGameFeatureFactory(l_gameFeatureFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameFeatureItemStateListener__s_add_1__hO(jgetf_GAME_INPUT_LAYER_PROCESSOR__cGameFeatureFactory(l_gameFeatureFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameFeatureItemStateListener__s_add_1__hO(jgetf_HEALTH_BARS__cGameFeatureFactory(l_gameFeatureFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameFeatureItemStateListener__s_add_1__hO(jgetf_SOUND__cGameFeatureFactory(l_gameFeatureFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameFeatureItemStateListener__s_add_1__hO(jgetf_TICKABLE_LAYER_PROCESSOR__cGameFeatureFactory(l_gameFeatureFactory));
        IF jr_exc # NIL THEN RETURN END;
END GameFeatureItemStateListener__init_1__pO;
PROCEDURE GameFeatureItemStateListener__new_1__pO*(l_gameOptionsForm: Object): Object;
  VAR this: GameFeatureItemStateListener;
BEGIN
    GameFeatureItemStateListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameFeatureItemStateListener__init_1__pO(this, l_gameOptionsForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameFeatureItemStateListener__new_1__pO;
PROCEDURE GameFeatureItemStateListener__s_add_1__pO*(l_gameFeature: Object);
BEGIN
    GameFeatureItemStateListener__clinit();
    IF jr_exc # NIL THEN RETURN END;
        IF (~jm_contains_1__hO__cBasicArrayList(GameFeatureItemStateListener__sget_toggleList(), l_gameFeature)) THEN
            jm_add_1__hO__cBasicArrayList(GameFeatureItemStateListener__sget_toggleList(), l_gameFeature);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END GameFeatureItemStateListener__s_add_1__pO;
PROCEDURE (VAR this: GameFeatureItemStateListenerDesc) m_itemStateChanged_1__pO_rV*(l_item: Object), EXTENSIBLE;
  VAR
    l_itemLabel: Object;
    l_gameFeatureUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N80845: Object;
    jexc_N80845: Object;
    jtbrk_N80845: BOOLEAN;
    jtcont_N80845: BOOLEAN;
  PROCEDURE jtry_N80845();
  BEGIN
            l_itemLabel := jm_getLabel_0__h__cLcduiItem(l_item);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_ITEM_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), l_itemLabel)), this.jself, jr_str("itemStateChanged"));
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_GameConfigurationGauge(l_item) THEN
                jm_change_2__hOO__cGameConfigurationUtil(GameConfigurationUtil__s_getInstance_0__h(), this.f_gameOptionsForm, jcast_GameConfigurationGauge(l_item));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_ChoiceGroup(l_item) THEN
                l_gameFeatureUtil := GameFeatureUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isExclusive_1__hT__cGameFeatureUtil(l_gameFeatureUtil, l_itemLabel) THEN
                    jm_updateExclusiveForChoiceGroup_1__hO__cGameFeatureUtil(l_gameFeatureUtil, jcast_ChoiceGroup(l_item));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_updateMultiple_1__hO__cGameFeatureUtil(l_gameFeatureUtil, jcast_ChoiceGroup(l_item));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80845;
BEGIN
        jtbrk_N80845 := FALSE; jtcont_N80845 := FALSE; jres_N80845 := NIL;
        jtry_N80845(); jres_N80845 := jr_takeExc();
        IF jres_N80845 # NIL THEN
            jexc_N80845 := jr_excObj(jres_N80845);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80845) THEN
                l_e := jexc_N80845;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("itemStateChanged"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80845);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_itemStateChanged_1__pO_rV;

