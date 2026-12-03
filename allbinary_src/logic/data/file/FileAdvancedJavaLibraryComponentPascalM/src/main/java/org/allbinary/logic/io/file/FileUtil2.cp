(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass FileUtil2 extends Object*)
TYPE
  FileUtil2* = POINTER TO FileUtil2Desc;
  FileUtil2Desc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_streamUtil*: Object;
  END;
VAR
  FileUtil2__sinit: BOOLEAN;
  FileUtil2__sv_instance*: Object;
PROCEDURE FileUtil2__sget_instance*(): Object; BEGIN FileUtil2__clinit(); RETURN FileUtil2__sv_instance END FileUtil2__sget_instance;
PROCEDURE FileUtil2__sset_instance*(v: Object): Object; BEGIN FileUtil2__clinit(); FileUtil2__sv_instance := v; RETURN v END FileUtil2__sset_instance;
PROCEDURE FileUtil2__clinit*();
BEGIN
    IF FileUtil2__sinit THEN RETURN END;
    FileUtil2__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileUtil2__sv_instance := FileUtil2__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileUtil2__clinit;
PROCEDURE FileUtil2__initFields*(this: FileUtil2);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_streamUtil := StreamUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileUtil2__initFields;
PROCEDURE FileUtil2__s_getInstance_0__p*(): Object;
BEGIN
    FileUtil2__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileUtil2__sget_instance();
    RETURN NIL;
END FileUtil2__s_getInstance_0__p;
PROCEDURE FileUtil2__init_0__p*(this: FileUtil2);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileUtil2__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileUtil2__init_0__p;
PROCEDURE FileUtil2__new_0__p*(): Object;
  VAR this: FileUtil2;
BEGIN
    FileUtil2__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileUtil2__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileUtil2__new_0__p;
PROCEDURE (VAR this: FileUtil2Desc) m_loadFileAsList_3__pOIAB_rO*(l_file: Object; l_max: INTEGER; l_byteArray1: JIntArray): Object, EXTENSIBLE;
  VAR
    l_inputStream: Object;
    l_e: Object;
    jres_N72926: Object;
    jexc_N72926: Object;
    jtbrk_N72926: BOOLEAN;
    jtcont_N72926: BOOLEAN;
  PROCEDURE jtry_N72926();
  BEGIN
            l_inputStream := AbFileInputStream__s_createFromAbFile_1__hO(l_file);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72926;
BEGIN
        l_inputStream := NIL;
        jtbrk_N72926 := FALSE; jtcont_N72926 := FALSE; jres_N72926 := NIL;
        jtry_N72926(); jres_N72926 := jr_takeExc();
        IF jres_N72926 # NIL THEN
            jexc_N72926 := jr_excObj(jres_N72926);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72926) THEN
                l_e := jexc_N72926;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72926);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN jm_loadFileAsList_3__hOIAB__cSimpleFileUtil(SimpleFileUtil__s_getInstance_0__h(), l_inputStream, l_max, l_byteArray1);
    RETURN NIL;
END m_loadFileAsList_3__pOIAB_rO;

