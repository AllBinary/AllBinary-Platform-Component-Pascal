(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.resources*)

(*jclass BasicGameResources extends Object*)
TYPE
  BasicGameResources* = POINTER TO BasicGameResourcesDesc;
  BasicGameResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_RESOURCE*: Object;
    f_RESOURCE_DESTROY*: Object;
  END;
VAR
  BasicGameResources__sinit: BOOLEAN;
  BasicGameResources__sv_stringBuffer*: Object;
PROCEDURE BasicGameResources__sget_stringBuffer*(): Object; BEGIN BasicGameResources__clinit(); RETURN BasicGameResources__sv_stringBuffer END BasicGameResources__sget_stringBuffer;
PROCEDURE BasicGameResources__sset_stringBuffer*(v: Object): Object; BEGIN BasicGameResources__clinit(); BasicGameResources__sv_stringBuffer := v; RETURN v END BasicGameResources__sset_stringBuffer;
PROCEDURE BasicGameResources__clinit*();
BEGIN
    IF BasicGameResources__sinit THEN RETURN END;
    BasicGameResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicGameResources__sv_stringBuffer := StringMaker__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGameResources__clinit;
PROCEDURE BasicGameResources__initFields*(this: BasicGameResources);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESOURCE := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESOURCE_DESTROY := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END BasicGameResources__initFields;
PROCEDURE BasicGameResources__init_0__p*(this: BasicGameResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGameResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicGameResources__init_0__p;
PROCEDURE BasicGameResources__new_0__p*(): Object;
  VAR this: BasicGameResources;
BEGIN
    BasicGameResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGameResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGameResources__new_0__p;
PROCEDURE (VAR this: BasicGameResourcesDesc) m_init_2__pTAT_rV*(l_ROOT: Object; l_SIZE: JObjArray), EXTENSIBLE;
  VAR
    l_scale: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N68159: Object;
    jexc_N68159: Object;
    jtbrk_N68159: BOOLEAN;
    jtcont_N68159: BOOLEAN;
  PROCEDURE jtry_N68159();
  BEGIN
            l_scale := jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(jgetf_SCALE__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_scale > 1) & ((l_scale - 1) < jr_alen(l_SIZE))) THEN
                BasicGameResources__u_append_2__hTT(this.jself, l_ROOT, l_SIZE.a[(l_scale - 1)]);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Invalid Value: ")), l_scale))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68159;
BEGIN
        jtbrk_N68159 := FALSE; jtcont_N68159 := FALSE; jres_N68159 := NIL;
        jtry_N68159(); jres_N68159 := jr_takeExc();
        IF jres_N68159 # NIL THEN
            jexc_N68159 := jr_excObj(jres_N68159);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68159) THEN
                l_e := jexc_N68159;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68159);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_2__pTAT_rV;
PROCEDURE (VAR this: BasicGameResourcesDesc) m_append_2__pTT_rV*(l_ROOT: Object; l_sizeString: Object), EXTENSIBLE;
  VAR
    l_DESTROY: Object;
    l_string: Object;
BEGIN
        l_DESTROY := jr_str("_destroy");
        IF jr_exc # NIL THEN RETURN END;
        l_string := BasicGameResources__u_getString_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(BasicGameResources__sget_stringBuffer(), 0, jm_length_0__h__cStringMaker(BasicGameResources__sget_stringBuffer()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_ROOT);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_string);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_sizeString);
        IF jr_exc # NIL THEN RETURN END;
        this.f_RESOURCE := jm_toString_0__h__cStringMaker(BasicGameResources__sget_stringBuffer());
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(BasicGameResources__sget_stringBuffer(), 0, jm_length_0__h__cStringMaker(BasicGameResources__sget_stringBuffer()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_ROOT);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_DESTROY);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_string);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_sizeString);
        IF jr_exc # NIL THEN RETURN END;
        this.f_RESOURCE_DESTROY := jm_toString_0__h__cStringMaker(BasicGameResources__sget_stringBuffer());
        IF jr_exc # NIL THEN RETURN END;
END m_append_2__pTT_rV;
PROCEDURE (VAR this: BasicGameResourcesDesc) m_getString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getName_0__h__cGameGraphicsResourceUtil(GameGraphicsResourceUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getString_0__p_rT;

