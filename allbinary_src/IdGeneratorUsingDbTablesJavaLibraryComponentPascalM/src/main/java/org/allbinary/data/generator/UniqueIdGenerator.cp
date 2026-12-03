(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.generator*)

(*jclass UniqueIdGenerator extends Object implements IdGeneratorInterface*)
TYPE
  UniqueIdGenerator* = POINTER TO UniqueIdGeneratorDesc;
  UniqueIdGeneratorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_idGeneratorEntity*: Object;
    f_name*: Object;
  END;
VAR
  UniqueIdGenerator__sinit: BOOLEAN;
  UniqueIdGenerator__sv_EXT*: Object;
PROCEDURE UniqueIdGenerator__sget_EXT*(): Object; BEGIN UniqueIdGenerator__clinit(); RETURN UniqueIdGenerator__sv_EXT END UniqueIdGenerator__sget_EXT;
PROCEDURE UniqueIdGenerator__sset_EXT*(v: Object): Object; BEGIN UniqueIdGenerator__clinit(); UniqueIdGenerator__sv_EXT := v; RETURN v END UniqueIdGenerator__sset_EXT;
PROCEDURE UniqueIdGenerator__clinit*();
BEGIN
    IF UniqueIdGenerator__sinit THEN RETURN END;
    UniqueIdGenerator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UniqueIdGenerator__sv_EXT := jr_str(".unq");
    IF jr_exc # NIL THEN RETURN END;
END UniqueIdGenerator__clinit;
PROCEDURE UniqueIdGenerator__initFields*(this: UniqueIdGenerator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UniqueIdGenerator__initFields;
PROCEDURE UniqueIdGenerator__init_0__p*(this: UniqueIdGenerator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UniqueIdGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_idGeneratorEntity := jcast_IdGeneratorEntity(IdGeneratorEntityFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END UniqueIdGenerator__init_0__p;
PROCEDURE UniqueIdGenerator__new_0__p*(): Object;
  VAR this: UniqueIdGenerator;
BEGIN
    UniqueIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UniqueIdGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UniqueIdGenerator__new_0__p;
PROCEDURE (VAR this: UniqueIdGeneratorDesc) m_initialize_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
  VAR
    l_vector: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N75321: Object;
    jexc_N75321: Object;
    jtbrk_N75321: BOOLEAN;
    jtcont_N75321: BOOLEAN;
  PROCEDURE jtry_N75321();
  BEGIN
            l_vector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, this.f_name);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_toString_0__h__cLong(Long__s_valueOf_1__hI(l_value)));
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cIdGeneratorEntity(this.f_idGeneratorEntity, l_vector);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75321;
BEGIN
        jtbrk_N75321 := FALSE; jtcont_N75321 := FALSE; jres_N75321 := NIL;
        jtry_N75321(); jres_N75321 := jr_takeExc();
        IF jres_N75321 # NIL THEN
            jexc_N75321 := jr_excObj(jres_N75321);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75321) THEN
                l_e := jexc_N75321;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_IDLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("initialize"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75321);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_initialize_1__pI_rV;
PROCEDURE (VAR this: UniqueIdGeneratorDesc) m_setFile_2__pTT_rV*(l_filePathName: Object; l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setFile_2__pTT_rV;
PROCEDURE (VAR this: UniqueIdGeneratorDesc) m_getNext_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_idLong: Object;
    l_newValue: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N75843: Object;
    jexc_N75843: Object;
    jtbrk_N75843: BOOLEAN;
    jtcont_N75843: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75843();
  BEGIN
            l_idLong := jm_get_1__hT__cIdGeneratorEntity(this.f_idGeneratorEntity, this.f_name);
            IF jr_exc # NIL THEN RETURN END;
            l_newValue := Long__s_valueOf_1__hJ((jm_longValue_0__h__cLong(l_idLong) + 1));
            IF jr_exc # NIL THEN RETURN END;
            jm_update_2__hTO__cIdGeneratorEntity(this.f_idGeneratorEntity, this.f_name, l_newValue);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cLong(l_idLong); jret := TRUE; RETURN;
  END jtry_N75843;
BEGIN
        jtbrk_N75843 := FALSE; jtcont_N75843 := FALSE; jres_N75843 := NIL;
        jtry_N75843(); jres_N75843 := jr_takeExc();
        IF jres_N75843 # NIL THEN
            jexc_N75843 := jr_excObj(jres_N75843);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75843) THEN
                l_e := jexc_N75843;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_IDLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getNext"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error");
            ELSE
                jr_throw(jres_N75843);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getNext_0__p_rT;

