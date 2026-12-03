(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.mapping*)

(*jclass PersistentInputMapping extends Object*)
TYPE
  PersistentInputMapping* = POINTER TO PersistentInputMappingDesc;
  PersistentInputMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_enumerationUtil*: Object;
    f_inputMapping*: Object;
    f_inputMappingEventListenerInterface*: Object;
    f_inputPersistance*: Object;
    f_inputMappingEvent*: Object;
  END;
VAR
  PersistentInputMapping__sinit: BOOLEAN;
  PersistentInputMapping__sv_instance*: Object;
PROCEDURE PersistentInputMapping__sget_instance*(): Object; BEGIN PersistentInputMapping__clinit(); RETURN PersistentInputMapping__sv_instance END PersistentInputMapping__sget_instance;
PROCEDURE PersistentInputMapping__sset_instance*(v: Object): Object; BEGIN PersistentInputMapping__clinit(); PersistentInputMapping__sv_instance := v; RETURN v END PersistentInputMapping__sset_instance;
PROCEDURE PersistentInputMapping__clinit*();
BEGIN
    IF PersistentInputMapping__sinit THEN RETURN END;
    PersistentInputMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PersistentInputMapping__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PersistentInputMapping__clinit;
PROCEDURE PersistentInputMapping__initFields*(this: PersistentInputMapping);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_enumerationUtil := EnumerationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputMapping := InputToGameKeyMapping__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputMappingEventListenerInterface := NullInputMappingEventListener__sget_NULL_INPUT_MAPPING_EVENT_LISTENER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputMappingEvent := InputMappingEvent__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
END PersistentInputMapping__initFields;
PROCEDURE PersistentInputMapping__s_getNullInstance_0__p*(): Object;
BEGIN
    PersistentInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (PersistentInputMapping__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(PersistentInputMapping__sget_instance(), PersistentInputMapping__new_1__hT(jgetf_SAVED_INPUT_CONFIGURATION_RECORD_ID__cGamePersistanceStrings(GamePersistanceStrings__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_PersistentInputMapping(PersistentInputMapping__sget_instance());
    RETURN NIL;
END PersistentInputMapping__s_getNullInstance_0__p;
PROCEDURE PersistentInputMapping__init_1__pT*(this: PersistentInputMapping; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PersistentInputMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_inputPersistance := InputPersistance__new_1__hT(l_name);
        IF jr_exc # NIL THEN RETURN END;
END PersistentInputMapping__init_1__pT;
PROCEDURE PersistentInputMapping__new_1__pT*(l_name: Object): Object;
  VAR this: PersistentInputMapping;
BEGIN
    PersistentInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PersistentInputMapping__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PersistentInputMapping__new_1__pT;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_getTotalMapped_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cABHashtable(jm_getHashtable_0__h__cInputToGameKeyMapping(PersistentInputMapping__u_getInputMapping_0__h(this.jself)));
    RETURN 0;
END m_getTotalMapped_0__p_rI;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_isDefaultNew_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isDefaultNew_0__p_rZ;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_getDefault_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN InputToGameKeyMapping__s_getNullInstance_0__h();
    RETURN NIL;
END m_getDefault_0__p_rO;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_setDefault_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
BEGIN
        jm_removeAll_0__h__cInputToGameKeyMapping(PersistentInputMapping__u_getInputMapping_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMapping_1__hO__cInputToGameKeyMapping(PersistentInputMapping__u_getInputMapping_0__h(this.jself), PersistentInputMapping__u_getDefault_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        PersistentInputMapping__u_save_1__hO(this.jself, l_abeClientInformation);
        IF jr_exc # NIL THEN RETURN END;
END m_setDefault_1__pO_rV;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_update_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
BEGIN
        jm_deleteAll_1__hO__cInputPersistance(this.f_inputPersistance, l_abeClientInformation);
        IF jr_exc # NIL THEN RETURN END;
        PersistentInputMapping__u_save_1__hO(this.jself, l_abeClientInformation);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_save_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
BEGIN
        jm_save_2__hOO__cInputPersistance(this.f_inputPersistance, l_abeClientInformation, jm_getHashtable_0__h__cInputToGameKeyMapping(PersistentInputMapping__u_getInputMapping_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setInputToGameKeyMapping_1__hO__cInputMappingEvent(this.f_inputMappingEvent, PersistentInputMapping__u_getInputMapping_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (PersistentInputMapping__u_getInputMappingEventListenerInterface_0__h(this.jself) # NIL) THEN
            jm_onInputMappingEvent_1__hO__cInputMappingEventListenerInterface(PersistentInputMapping__u_getInputMappingEventListenerInterface_0__h(this.jself), this.f_inputMappingEvent);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_save_1__pO_rV;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_init_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    l_list: Object;
    l_totalMappedTo: INTEGER;
    l_size: INTEGER;
    l_hashtable: Object;
    l_enumeration: Object;
    l_mappedToInput: Object;
    l_gameActionInput: Object;
    l_index: INTEGER;
    l_stringBuffer: Object;
    jres_N71834: Object;
    jexc_N71834: Object;
    jtbrk_N71834: BOOLEAN;
    jtcont_N71834: BOOLEAN;
  PROCEDURE jtry_N71834();
  BEGIN
            jm_loadAll_1__hO__cInputPersistance(this.f_inputPersistance, l_abeClientInformation);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71834;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N71834 := FALSE; jtcont_N71834 := FALSE; jres_N71834 := NIL;
        jtry_N71834(); jres_N71834 := jr_takeExc();
        IF jres_N71834 # NIL THEN
            jexc_N71834 := jr_excObj(jres_N71834);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71834) THEN
                l_e := jexc_N71834;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jm_deleteRecoreStore_1__hO__cInputPersistance(this.f_inputPersistance, l_abeClientInformation);
            IF jr_exc # NIL THEN RETURN END;
            PersistentInputMapping__u_setDefault_1__hO(this.jself, l_abeClientInformation);
            IF jr_exc # NIL THEN RETURN END;
            jm_loadAll_1__hO__cInputPersistance(this.f_inputPersistance, l_abeClientInformation);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71834);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        l_list := jm_getList_0__h__cInputPersistance(this.f_inputPersistance);
        IF jr_exc # NIL THEN RETURN END;
        l_totalMappedTo := 0;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_hashtable := jcast_ABHashtable(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_enumeration := jm_keys_0__h__cABHashtable(l_hashtable);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_hasMoreElements_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration) DO
                IF jr_exc # NIL THEN RETURN END;
                l_mappedToInput := jcast_Input(jm_nextElement_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration));
                IF jr_exc # NIL THEN RETURN END;
                l_gameActionInput := jcast_Input(jm_get_1__hO__cABHashtable(l_hashtable, l_mappedToInput));
                IF jr_exc # NIL THEN RETURN END;
                l_totalMappedTo := l_totalMappedTo + 1;
                jm_add_2__hOO__cInputToGameKeyMapping(PersistentInputMapping__u_getInputMapping_0__h(this.jself), l_gameActionInput, l_mappedToInput);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("End - Total Loaded Keys Mapped: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, PersistentInputMapping__u_getTotalMapped_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_totalMappedTo);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_setInputMappingEventListenerInterface_1__pO_rV*(l_inputMappingEventListenerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_inputMappingEventListenerInterface := l_inputMappingEventListenerInterface;
END m_setInputMappingEventListenerInterface_1__pO_rV;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_getInputMappingEventListenerInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputMappingEventListenerInterface;
    RETURN NIL;
END m_getInputMappingEventListenerInterface_0__p_rO;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_getInputMapping_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputMapping;
    RETURN NIL;
END m_getInputMapping_0__p_rO;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_isDelete_1__pO_rZ*(l_input: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isDelete_1__pO_rZ;
PROCEDURE (VAR this: PersistentInputMappingDesc) m_isSystemInput_1__pO_rZ*(l_input: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isSystemInput_1__pO_rZ;

