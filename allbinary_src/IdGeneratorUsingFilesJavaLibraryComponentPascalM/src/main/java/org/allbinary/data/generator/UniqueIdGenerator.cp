(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.generator*)

(*jclass UniqueIdGenerator extends Object implements IdGeneratorInterface*)
TYPE
  UniqueIdGenerator* = POINTER TO UniqueIdGeneratorDesc;
  UniqueIdGeneratorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_newFile*: Object;
    f_id*: LONGINT;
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
    this.f_id := 0;
END UniqueIdGenerator__initFields;
PROCEDURE UniqueIdGenerator__init_0__p*(this: UniqueIdGenerator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UniqueIdGenerator__initFields(this);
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
    l_idData: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N74913: Object;
    jexc_N74913: Object;
    jtbrk_N74913: BOOLEAN;
    jtcont_N74913: BOOLEAN;
  PROCEDURE jtry_N74913();
  BEGIN
            jm_createNewFile_0__h__cAbFile(this.f_newFile);
            IF jr_exc # NIL THEN RETURN END;
            l_idData := jm_getInstanceForAbFile_1__hO__cDataOutputStreamFactory(DataOutputStreamFactory__s_getInstance_0__h(), this.f_newFile);
            IF jr_exc # NIL THEN RETURN END;
            jm_writeLong_1__hI__cAbDataOutputStream(l_idData, l_value);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74913;
BEGIN
        jtbrk_N74913 := FALSE; jtcont_N74913 := FALSE; jres_N74913 := NIL;
        jtry_N74913(); jres_N74913 := jr_takeExc();
        IF jres_N74913 # NIL THEN
            jexc_N74913 := jr_excObj(jres_N74913);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74913) THEN
                l_e := jexc_N74913;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_IDLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("initialize"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74913);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_initialize_1__pI_rV;
PROCEDURE (VAR this: UniqueIdGeneratorDesc) m_setFile_2__pTT_rV*(l_filePathName: Object; l_name: Object), EXTENSIBLE;
BEGIN
        this.f_newFile := AbFile__s_createAbFile_1__hT(l_filePathName);
        IF jr_exc # NIL THEN RETURN END;
END m_setFile_2__pTT_rV;
PROCEDURE (VAR this: UniqueIdGeneratorDesc) m_getNext_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_idData: Object;
    l_idOutData: Object;
    l_idFile: Object;
    l_idOutFile: Object;
    l_idLong: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N75500: Object;
    jexc_N75500: Object;
    jtbrk_N75500: BOOLEAN;
    jtcont_N75500: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75500();
  BEGIN
            l_idFile := AbFileInputStream__s_createFromAbFile_1__hO(this.f_newFile);
            IF jr_exc # NIL THEN RETURN END;
            l_idData := AbDataInputStream__new_1__hO(l_idFile);
            IF jr_exc # NIL THEN RETURN END;
            this.f_id := jm_readLong_0__h__cAbDataInputStream(l_idData);
            IF jr_exc # NIL THEN RETURN END;
            l_idOutFile := AbFileOutputStream__s_createFromAbFile_1__hO(this.f_newFile);
            IF jr_exc # NIL THEN RETURN END;
            l_idOutData := AbDataOutputStream__new_1__hO(l_idOutFile);
            IF jr_exc # NIL THEN RETURN END;
            jm_writeLong_1__hJ__cAbDataOutputStream(l_idOutData, (this.f_id + 1));
            IF jr_exc # NIL THEN RETURN END;
            l_idLong := Long__new_1__hJ(this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cLong(l_idLong); jret := TRUE; RETURN;
  END jtry_N75500;
BEGIN
        l_idData := NIL;
        l_idOutData := NIL;
        jtbrk_N75500 := FALSE; jtcont_N75500 := FALSE; jres_N75500 := NIL;
        jtry_N75500(); jres_N75500 := jr_takeExc();
        IF jres_N75500 # NIL THEN
            jexc_N75500 := jr_excObj(jres_N75500);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75500) THEN
                l_e := jexc_N75500;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_IDLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getNext"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jretv := jr_str("Error");
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_idData);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_idOutData);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jretv;
            ELSE
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_idData);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_idOutData);
            IF jr_exc # NIL THEN RETURN NIL END;
                jr_throw(jres_N75500);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_idData);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_idOutData);
            IF jr_exc # NIL THEN RETURN NIL END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getNext_0__p_rT;

