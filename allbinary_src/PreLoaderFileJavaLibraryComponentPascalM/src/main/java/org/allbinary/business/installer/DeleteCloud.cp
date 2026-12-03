(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.installer*)

(*jclass DeleteCloud extends Object*)
TYPE
  DeleteCloud* = POINTER TO DeleteCloudDesc;
  DeleteCloudDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  DeleteCloud__sinit: BOOLEAN;
PROCEDURE DeleteCloud__clinit*();
BEGIN
    IF DeleteCloud__sinit THEN RETURN END;
    DeleteCloud__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DeleteCloud__clinit;
PROCEDURE DeleteCloud__initFields*(this: DeleteCloud);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DeleteCloud__initFields;
PROCEDURE DeleteCloud__init_0__p*(this: DeleteCloud);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DeleteCloud__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DeleteCloud__init_0__p;
PROCEDURE DeleteCloud__new_0__p*(): Object;
  VAR this: DeleteCloud;
BEGIN
    DeleteCloud__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DeleteCloud__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DeleteCloud__new_0__p;
PROCEDURE (VAR this: DeleteCloudDesc) m_delete_3__pTII_rZ*(l_prePath: Object; l_current: INTEGER; l_total: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_path: Object;
    l_file: Object;
    l_fileBasicArrayList: Object;
    l_size: INTEGER;
    l_portion: INTEGER;
    l_start: INTEGER;
    l_end: INTEGER;
    l_nextFile: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N71239: Object;
    jexc_N71239: Object;
    jtbrk_N71239: BOOLEAN;
    jtcont_N71239: BOOLEAN;
    jres_N72289: Object;
    jexc_N72289: Object;
    jtbrk_N72289: BOOLEAN;
    jtcont_N72289: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE ^ jtry_N71239();
  PROCEDURE ^ jtry_N72289();
  PROCEDURE jtry_N71239();
  BEGIN
            IF jm_isType_1__hT__cAbIOSystem(AbIOSystem__s_getInstance_0__h(), jr_str("com.vobject.appengine.java.io")) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_prePath);
                IF jr_exc # NIL THEN RETURN END;
                l_path := AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                l_file := AbFile__s_createAbFileFromAbPath_1__hO(l_path);
                IF jr_exc # NIL THEN RETURN END;
                l_fileBasicArrayList := jm_search_2__hOZ__cDirectory(Directory__s_getInstance_0__h(), l_file, TRUE);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_size_0__h__cBasicArrayList(l_fileBasicArrayList);
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Searched: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toFileSystemString_0__h__cAbPath(l_path));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" BasicArrayList: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_size);
                IF jr_exc # NIL THEN RETURN END;
                l_portion := (jr_idiv(l_size, l_total) + 1);
                IF jr_exc # NIL THEN RETURN END;
                l_start := (l_portion * l_current);
                IF jr_exc # NIL THEN RETURN END;
                l_end := (l_start + l_portion);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_end > l_size) THEN
                    l_end := l_size;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Section: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_start);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" - "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_end);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("initialize()"));
                IF jr_exc # NIL THEN RETURN END;
                
                l_index := l_start;
                WHILE (l_index < l_end) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_nextFile := jcast_AbFile(jm_get_1__hI__cBasicArrayList(l_fileBasicArrayList, l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    jtbrk_N72289 := FALSE; jtcont_N72289 := FALSE; jres_N72289 := NIL;
                    jtry_N72289(); jres_N72289 := jr_takeExc();
                    IF jres_N72289 # NIL THEN
                        jexc_N72289 := jr_excObj(jres_N72289);
                        IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72289) THEN
                            l_e := jexc_N72289;
            ELSE
                            jr_throw(jres_N72289);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Deleted Files From Cloud"), this.jself, jr_str("initialize()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N71239;
  PROCEDURE jtry_N72289();
  BEGIN
                        IF (jm_indexOf_1__hT__cString(jm_getPath_0__h__cAbFile(l_nextFile), jgetf_FILE__cFileUploadData(FileUploadData__s_getInstance_0__h())) < 0) THEN
                            jm_delete_0__h__cAbFile(l_nextFile);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
  END jtry_N72289;
BEGIN
        jtbrk_N71239 := FALSE; jtcont_N71239 := FALSE; jres_N71239 := NIL;
        jtry_N71239(); jres_N71239 := jr_takeExc();
        IF jres_N71239 # NIL THEN
            jexc_N71239 := jr_excObj(jres_N71239);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N71239) THEN
                l_e := jexc_N71239;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Unable to copy installer files into cloud"), this.jself, jr_str("initialize()"), l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N71239);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_delete_3__pTII_rZ;

