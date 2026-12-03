(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass PlatformInputMappingFactory extends Object*)
TYPE
  PlatformInputMappingFactory* = POINTER TO PlatformInputMappingFactoryDesc;
  PlatformInputMappingFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_inputToGameKeyMapping*: Object;
  END;
VAR
  PlatformInputMappingFactory__sinit: BOOLEAN;
  PlatformInputMappingFactory__sv_instance*: Object;
PROCEDURE PlatformInputMappingFactory__sget_instance*(): Object; BEGIN PlatformInputMappingFactory__clinit(); RETURN PlatformInputMappingFactory__sv_instance END PlatformInputMappingFactory__sget_instance;
PROCEDURE PlatformInputMappingFactory__sset_instance*(v: Object): Object; BEGIN PlatformInputMappingFactory__clinit(); PlatformInputMappingFactory__sv_instance := v; RETURN v END PlatformInputMappingFactory__sset_instance;
PROCEDURE PlatformInputMappingFactory__clinit*();
BEGIN
    IF PlatformInputMappingFactory__sinit THEN RETURN END;
    PlatformInputMappingFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PlatformInputMappingFactory__sv_instance := PlatformInputMappingFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlatformInputMappingFactory__clinit;
PROCEDURE PlatformInputMappingFactory__initFields*(this: PlatformInputMappingFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputToGameKeyMapping := PersistentInputMapping__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlatformInputMappingFactory__initFields;
PROCEDURE PlatformInputMappingFactory__init_0__p*(this: PlatformInputMappingFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlatformInputMappingFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlatformInputMappingFactory__init_0__p;
PROCEDURE PlatformInputMappingFactory__new_0__p*(): Object;
  VAR this: PlatformInputMappingFactory;
BEGIN
    PlatformInputMappingFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlatformInputMappingFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlatformInputMappingFactory__new_0__p;
PROCEDURE PlatformInputMappingFactory__s_getInstance_0__p*(): Object;
BEGIN
    PlatformInputMappingFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PlatformInputMappingFactory__sget_instance();
    RETURN NIL;
END PlatformInputMappingFactory__s_getInstance_0__p;
PROCEDURE (VAR this: PlatformInputMappingFactoryDesc) m_getPersistentInputMappingInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N68313: Object;
    jexc_N68313: Object;
    jtbrk_N68313: BOOLEAN;
    jtcont_N68313: BOOLEAN;
  PROCEDURE jtry_N68313();
  BEGIN
            IF (this.f_inputToGameKeyMapping = PersistentInputMapping__s_getNullInstance_0__h()) THEN
                this.f_inputToGameKeyMapping := MotionLaptopGameInputMapping__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68313;
BEGIN
        jtbrk_N68313 := FALSE; jtcont_N68313 := FALSE; jres_N68313 := NIL;
        jtry_N68313(); jres_N68313 := jr_takeExc();
        IF jres_N68313 # NIL THEN
            jexc_N68313 := jr_excObj(jres_N68313);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68313) THEN
                l_e := jexc_N68313;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N68313);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN this.f_inputToGameKeyMapping;
    RETURN NIL;
END m_getPersistentInputMappingInstance_0__p_rO;

