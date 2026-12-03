(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.installer*)

(*jclass InitializeCloud extends Object*)
TYPE
  InitializeCloud* = POINTER TO InitializeCloudDesc;
  InitializeCloudDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  InitializeCloud__sinit: BOOLEAN;
  InitializeCloud__sv_CLOUD*: Object;
  InitializeCloud__sv_CLOUD_UPDATE*: Object;
PROCEDURE InitializeCloud__sget_CLOUD*(): Object; BEGIN InitializeCloud__clinit(); RETURN InitializeCloud__sv_CLOUD END InitializeCloud__sget_CLOUD;
PROCEDURE InitializeCloud__sset_CLOUD*(v: Object): Object; BEGIN InitializeCloud__clinit(); InitializeCloud__sv_CLOUD := v; RETURN v END InitializeCloud__sset_CLOUD;
PROCEDURE InitializeCloud__sget_CLOUD_UPDATE*(): Object; BEGIN InitializeCloud__clinit(); RETURN InitializeCloud__sv_CLOUD_UPDATE END InitializeCloud__sget_CLOUD_UPDATE;
PROCEDURE InitializeCloud__sset_CLOUD_UPDATE*(v: Object): Object; BEGIN InitializeCloud__clinit(); InitializeCloud__sv_CLOUD_UPDATE := v; RETURN v END InitializeCloud__sset_CLOUD_UPDATE;
PROCEDURE InitializeCloud__clinit*();
BEGIN
    IF InitializeCloud__sinit THEN RETURN END;
    InitializeCloud__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InitializeCloud__sv_CLOUD := jr_str("cloud/");
    IF jr_exc # NIL THEN RETURN END;
    InitializeCloud__sv_CLOUD_UPDATE := jr_str("cloudupdate/");
    IF jr_exc # NIL THEN RETURN END;
END InitializeCloud__clinit;
PROCEDURE InitializeCloud__initFields*(this: InitializeCloud);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InitializeCloud__initFields;
PROCEDURE InitializeCloud__init_0__p*(this: InitializeCloud);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitializeCloud__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitializeCloud__init_0__p;
PROCEDURE InitializeCloud__new_0__p*(): Object;
  VAR this: InitializeCloud;
BEGIN
    InitializeCloud__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitializeCloud__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitializeCloud__new_0__p;
PROCEDURE (VAR this: InitializeCloudDesc) m_initialize_5__pTZZII_rZ*(l_cloud: Object; l_overwriteNewer: BOOLEAN; l_overwriteAll: BOOLEAN; l_current: INTEGER; l_total: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_path: Object;
    l_realPath: Object;
    l_file: Object;
    l_fileBasicArrayList: Object;
    l_size: INTEGER;
    l_portion: INTEGER;
    l_start: INTEGER;
    l_end: INTEGER;
    l_nextFile: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N72253: Object;
    jexc_N72253: Object;
    jtbrk_N72253: BOOLEAN;
    jtcont_N72253: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N72253();
  BEGIN
            IF jm_isType_1__hT__cAbIOSystem(AbIOSystem__s_getInstance_0__h(), jr_str("com.vobject.appengine.java.io")) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_cloud);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DATA_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                l_path := AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
                IF jr_exc # NIL THEN RETURN END;
                l_realPath := AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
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
                    IF jm_isDirectory_0__h__cAbFile(l_nextFile) THEN
                    ELSE
                        jm_copyToCloud_6__hOOOTZZ__cFileUtil(FileUtil__s_getInstance_0__h(), l_nextFile, l_path, l_realPath, l_cloud, l_overwriteNewer, l_overwriteAll);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Copied Files To Cloud"), this.jself, jr_str("initialize()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72253;
BEGIN
        jtbrk_N72253 := FALSE; jtcont_N72253 := FALSE; jres_N72253 := NIL;
        jtry_N72253(); jres_N72253 := jr_takeExc();
        IF jres_N72253 # NIL THEN
            jexc_N72253 := jr_excObj(jres_N72253);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N72253) THEN
                l_e := jexc_N72253;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Unable to copy installer files into cloud"), this.jself, jr_str("initialize()"), l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72253);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_initialize_5__pTZZII_rZ;

