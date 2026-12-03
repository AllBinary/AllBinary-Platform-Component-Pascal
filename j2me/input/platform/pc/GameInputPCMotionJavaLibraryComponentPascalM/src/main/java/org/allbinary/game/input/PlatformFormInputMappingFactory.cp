(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass PlatformFormInputMappingFactory extends Object*)
TYPE
  PlatformFormInputMappingFactory* = POINTER TO PlatformFormInputMappingFactoryDesc;
  PlatformFormInputMappingFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_inputToGameKeyMapping*: Object;
  END;
VAR
  PlatformFormInputMappingFactory__sinit: BOOLEAN;
  PlatformFormInputMappingFactory__sv_instance*: Object;
PROCEDURE PlatformFormInputMappingFactory__sget_instance*(): Object; BEGIN PlatformFormInputMappingFactory__clinit(); RETURN PlatformFormInputMappingFactory__sv_instance END PlatformFormInputMappingFactory__sget_instance;
PROCEDURE PlatformFormInputMappingFactory__sset_instance*(v: Object): Object; BEGIN PlatformFormInputMappingFactory__clinit(); PlatformFormInputMappingFactory__sv_instance := v; RETURN v END PlatformFormInputMappingFactory__sset_instance;
PROCEDURE PlatformFormInputMappingFactory__clinit*();
BEGIN
    IF PlatformFormInputMappingFactory__sinit THEN RETURN END;
    PlatformFormInputMappingFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PlatformFormInputMappingFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PlatformFormInputMappingFactory__clinit;
PROCEDURE PlatformFormInputMappingFactory__initFields*(this: PlatformFormInputMappingFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputToGameKeyMapping := InputToGameKeyMapping__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlatformFormInputMappingFactory__initFields;
PROCEDURE PlatformFormInputMappingFactory__init_0__p*(this: PlatformFormInputMappingFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlatformFormInputMappingFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlatformFormInputMappingFactory__init_0__p;
PROCEDURE PlatformFormInputMappingFactory__new_0__p*(): Object;
  VAR this: PlatformFormInputMappingFactory;
BEGIN
    PlatformFormInputMappingFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlatformFormInputMappingFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlatformFormInputMappingFactory__new_0__p;
PROCEDURE PlatformFormInputMappingFactory__s_getInstance_0__p*(): Object;
BEGIN
    PlatformFormInputMappingFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (PlatformFormInputMappingFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(PlatformFormInputMappingFactory__sget_instance(), PlatformFormInputMappingFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_PlatformFormInputMappingFactory(PlatformFormInputMappingFactory__sget_instance());
    RETURN NIL;
END PlatformFormInputMappingFactory__s_getInstance_0__p;
PROCEDURE (VAR this: PlatformFormInputMappingFactoryDesc) m_getOrCreate_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_pcKeyFactory: Object;
    l_inputToGameKeyMapping: Object;
    l_gameKeyFactory: Object;
    l_basicTouchInputFactory: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N70729: Object;
    jexc_N70729: Object;
    jtbrk_N70729: BOOLEAN;
    jtcont_N70729: BOOLEAN;
  PROCEDURE jtry_N70729();
  BEGIN
            IF (this.f_inputToGameKeyMapping = InputToGameKeyMapping__s_getNullInstance_0__h()) THEN
                l_pcKeyFactory := PCKeyFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_inputToGameKeyMapping := InputToGameKeyMapping__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_gameKeyFactory := GameKeyFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_basicTouchInputFactory := BasicTouchInputFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_UP__cGameKeyFactory(l_gameKeyFactory), jgetf_DPAD_UP__cPCKeyFactory(l_pcKeyFactory));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_DOWN__cGameKeyFactory(l_gameKeyFactory), jgetf_DPAD_DOWN__cPCKeyFactory(l_pcKeyFactory));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_LEFT__cGameKeyFactory(l_gameKeyFactory), jgetf_DPAD_LEFT__cPCKeyFactory(l_pcKeyFactory));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_RIGHT__cGameKeyFactory(l_gameKeyFactory), jgetf_DPAD_RIGHT__cPCKeyFactory(l_pcKeyFactory));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM1__cGameKeyFactory(l_gameKeyFactory), jgetf_ENTER__cPCKeyFactory(l_pcKeyFactory));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_UP__cGameKeyFactory(l_gameKeyFactory), jgetf_UP__cBasicTouchInputFactory(l_basicTouchInputFactory));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_LEFT__cGameKeyFactory(l_gameKeyFactory), jgetf_LEFT__cBasicTouchInputFactory(l_basicTouchInputFactory));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_RIGHT__cGameKeyFactory(l_gameKeyFactory), jgetf_RIGHT__cBasicTouchInputFactory(l_basicTouchInputFactory));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_DOWN__cGameKeyFactory(l_gameKeyFactory), jgetf_DOWN__cBasicTouchInputFactory(l_basicTouchInputFactory));
                IF jr_exc # NIL THEN RETURN END;
                this.f_inputToGameKeyMapping := l_inputToGameKeyMapping;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70729;
BEGIN
        jtbrk_N70729 := FALSE; jtcont_N70729 := FALSE; jres_N70729 := NIL;
        jtry_N70729(); jres_N70729 := jr_takeExc();
        IF jres_N70729 # NIL THEN
            jexc_N70729 := jr_excObj(jres_N70729);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70729) THEN
                l_e := jexc_N70729;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70729);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN this.f_inputToGameKeyMapping;
    RETURN NIL;
END m_getOrCreate_0__p_rO;

