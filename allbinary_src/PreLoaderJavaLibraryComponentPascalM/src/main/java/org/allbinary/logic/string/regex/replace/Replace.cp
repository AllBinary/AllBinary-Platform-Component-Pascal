(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.string.regex.replace*)

(*jclass Replace extends Object*)
TYPE
  Replace* = POINTER TO ReplaceDesc;
  ReplaceDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_j2seUtil*: Object;
    f_REPLACERS_*: Object;
    f_ALL*: Object;
    f_FOUND_KEY*: Object;
    f_hashMap*: Object;
  END;
VAR
  Replace__sinit: BOOLEAN;
PROCEDURE Replace__clinit*();
BEGIN
    IF Replace__sinit THEN RETURN END;
    Replace__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Replace__clinit;
PROCEDURE Replace__initFields*(this: Replace);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_j2seUtil := J2SEUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_REPLACERS_ := jr_str("Replacers: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALL := jr_str("all");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FOUND_KEY := jr_str("found key total: ");
    IF jr_exc # NIL THEN RETURN END;
END Replace__initFields;
PROCEDURE Replace__init_2__pTT*(this: Replace; l_key: Object; l_value: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Replace__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hATAT__cHashMap(this.f_hashMap, jr_putObj(jr_newObjArray(1), 0, l_key), jr_putObj(jr_newObjArray(1), 0, l_value));
        IF jr_exc # NIL THEN RETURN END;
END Replace__init_2__pTT;
PROCEDURE Replace__new_2__pTT*(l_key: Object; l_value: Object): Object;
  VAR this: Replace;
BEGIN
    Replace__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Replace__init_2__pTT(this, l_key, l_value);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Replace__new_2__pTT;
PROCEDURE Replace__init_2__pATAT*(this: Replace; l_keys: JObjArray; l_values: JObjArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Replace__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hATAT__cHashMap(this.f_hashMap, l_keys, l_values);
        IF jr_exc # NIL THEN RETURN END;
END Replace__init_2__pATAT;
PROCEDURE Replace__new_2__pATAT*(l_keys: JObjArray; l_values: JObjArray): Object;
  VAR this: Replace;
BEGIN
    Replace__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Replace__init_2__pATAT(this, l_keys, l_values);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Replace__new_2__pATAT;
PROCEDURE Replace__init_1__pO*(this: Replace; l_hashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Replace__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_hashMap := l_hashMap;
END Replace__init_1__pO;
PROCEDURE Replace__new_1__pO*(l_hashMap: Object): Object;
  VAR this: Replace;
BEGIN
    Replace__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Replace__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Replace__new_1__pO;
PROCEDURE (VAR this: ReplaceDesc) m_all_1__pT_rT*(l_replace: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Replace__u_upTo_2__hTI(this.jself, l_replace, Integer__sget_MIN_VALUE());
    RETURN NIL;
END m_all_1__pT_rT;
PROCEDURE (VAR this: ReplaceDesc) m_upTo_2__pTI_rT*(l_replace: Object; l_total: INTEGER): Object, EXTENSIBLE;
  VAR
    l_newStringBuffer: Object;
    l_totalNumberOfReplaces: INTEGER;
    l_keys: JObjArray;
    l_values: JObjArray;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_foundTotal: LONGINT;
    l_index: INTEGER;
    l_nextKey: Object;
    l_end: INTEGER;
    l_nextSecondKey: Object;
    l_begin2: INTEGER;
    l_begin: INTEGER;
    l_end2: INTEGER;
    l_index2: INTEGER;
BEGIN
        l_newStringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalNumberOfReplaces := 0;
        
        
        l_keyArray := jm_getHashMapAsArray_1__hO__cJ2SEUtil(this.f_j2seUtil, this.f_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_keyArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index2 := 0;
        WHILE (l_index2 < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_keys := jr_toObjArray(l_keyArray.a[l_index2]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_values := jr_toObjArray(jm_get_1__hAT__cHashMap(this.f_hashMap, l_keys));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_foundTotal := 0;
            l_index := 0;
            
            
            
            
            LOOP
                IF ~((l_index < jm_length_0__h__cString(l_replace))) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_begin := jm_indexOf_2__hTI__cString(l_replace, l_keys.a[0], l_index);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_begin # (-1)) THEN
                    l_foundTotal := l_foundTotal + 1;
                    IF (jr_lrem(l_foundTotal, 100) = jr_long(0)) THEN
                        jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(this.f_FOUND_KEY, jr_strJ(l_foundTotal)));
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_nextKey := l_keys.a[0];
                    l_end := (l_begin + jm_length_0__h__cString(l_nextKey));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_delete_2__hII__cStringMaker(l_newStringBuffer, 0, jm_length_0__h__cStringMaker(l_newStringBuffer));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_newStringBuffer, jm_substring_2__hII__cString(l_replace, 0, l_begin));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_newStringBuffer, l_values.a[0]);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_index := jm_length_0__h__cStringMaker(l_newStringBuffer);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_newStringBuffer, jm_substring_2__hII__cString(l_replace, l_end, jm_length_0__h__cString(l_replace)));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_replace := jm_toString_0__h__cStringMaker(l_newStringBuffer);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF (jr_alen(l_keys) > 1) THEN
                        l_nextSecondKey := l_keys.a[1];
                        l_begin2 := jm_indexOf_2__hTI__cString(l_replace, l_nextSecondKey, l_index);
                        IF jr_exc # NIL THEN RETURN NIL END;
                        IF (l_begin2 # (-1)) THEN
                            l_end2 := (l_begin2 + jm_length_0__h__cString(l_nextSecondKey));
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jm_delete_2__hII__cStringMaker(l_newStringBuffer, 0, jm_length_0__h__cStringMaker(l_newStringBuffer));
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jm_append_1__hT__cStringMaker(l_newStringBuffer, jm_substring_2__hII__cString(l_replace, 0, l_begin2));
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jm_append_1__hT__cStringMaker(l_newStringBuffer, l_values.a[1]);
                            IF jr_exc # NIL THEN RETURN NIL END;
                            l_index := jm_length_0__h__cStringMaker(l_newStringBuffer);
                            IF jr_exc # NIL THEN RETURN NIL END;
                            jm_append_1__hT__cStringMaker(l_newStringBuffer, jm_substring_2__hII__cString(l_replace, l_end2, jm_length_0__h__cString(l_replace)));
                            IF jr_exc # NIL THEN RETURN NIL END;
                            l_replace := jm_toString_0__h__cStringMaker(l_newStringBuffer);
                            IF jr_exc # NIL THEN RETURN NIL END;
                        END;
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_totalNumberOfReplaces := l_totalNumberOfReplaces + 1;
                    IF ((l_total # Integer__sget_MIN_VALUE()) & (l_totalNumberOfReplaces >= l_total)) THEN
                        EXIT;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            l_index2 := l_index2 + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_totalNumberOfReplaces > 0) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_REPLACE__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Total Number Of Replaces: "), jr_strI(l_totalNumberOfReplaces)), this.jself, this.f_ALL);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_replace;
    RETURN NIL;
END m_upTo_2__pTI_rT;
PROCEDURE (VAR this: ReplaceDesc) m_line_1__pT_rT*(l_replace: Object): Object, EXTENSIBLE;
  VAR
    l_newStringBuffer: Object;
    l_totalNumberOfReplaces: INTEGER;
    l_key: Object;
    l_value: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
    l_begin: INTEGER;
    l_end: INTEGER;
    l_index2: INTEGER;
BEGIN
        l_newStringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalNumberOfReplaces := 0;
        
        
        l_keyArray := jm_getHashMapAsArray_1__hO__cJ2SEUtil(this.f_j2seUtil, this.f_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_keyArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index2 := 0;
        WHILE (l_index2 < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_key := jcast_String(l_keyArray.a[l_index2]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(jm_get_1__hT__cHashMap(this.f_hashMap, l_key));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            LOOP
                IF ~((l_index < jm_length_0__h__cString(l_replace))) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_delete_2__hII__cStringMaker(l_newStringBuffer, 0, jm_length_0__h__cStringMaker(l_newStringBuffer));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_begin := jm_indexOf_2__hTI__cString(l_replace, l_key, l_index);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_begin # (-1)) THEN
                    jm_println_1__hT__cPrintStream(System__sget_out(), this.f_FOUND_KEY);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_end := (jm_indexOf_2__hCI__cString(l_replace, 10, (l_begin + jm_length_0__h__cString(l_key))) + 1);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF (l_end >= 0) THEN
                        jm_append_1__hT__cStringMaker(l_newStringBuffer, jm_substring_2__hII__cString(l_replace, 0, l_begin));
                        IF jr_exc # NIL THEN RETURN NIL END;
                        l_index := jm_length_0__h__cStringMaker(l_newStringBuffer);
                        IF jr_exc # NIL THEN RETURN NIL END;
                        jm_append_1__hT__cStringMaker(l_newStringBuffer, jm_substring_2__hII__cString(l_replace, l_end, jm_length_0__h__cString(l_replace)));
                        IF jr_exc # NIL THEN RETURN NIL END;
                        l_replace := jm_toString_0__h__cStringMaker(l_newStringBuffer);
                        IF jr_exc # NIL THEN RETURN NIL END;
                        l_totalNumberOfReplaces := l_totalNumberOfReplaces + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            l_index2 := l_index2 + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_REPLACE__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Total Number Of Replaces: "), jr_strI(l_totalNumberOfReplaces)), this.jself, this.f_ALL);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_replace;
    RETURN NIL;
END m_line_1__pT_rT;
PROCEDURE Replace__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_stringUtil: Object;
    l_appUrlGlobals: Object;
    l_testString: Object;
    l_replace: Object;
    l_replaceCat: Object;
    l_e: Object;
    jres_N75866: Object;
    jexc_N75866: Object;
    jtbrk_N75866: BOOLEAN;
    jtcont_N75866: BOOLEAN;
  PROCEDURE jtry_N75866();
  BEGIN
            l_stringUtil := StringUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_appUrlGlobals := AppUrlGlobals__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_setWebappPath_1__hT__cAppUrlGlobals(l_appUrlGlobals, jr_str("G:/mnt/bc/mydev/work/allbinary_src/ToolsJavaLibrary/tools"));
            IF jr_exc # NIL THEN RETURN END;
            URLGLOBALS__s_init_1__hO(l_appUrlGlobals);
            IF jr_exc # NIL THEN RETURN END;
            l_testString := jr_strx('\"super gun\" big tank \"goodgunriflegun');
            IF jr_exc # NIL THEN RETURN END;
            l_replace := Replace__new_2__hTT(jr_str("gun"), jr_str("abcdefghijklmnopqrstuxwxyzabcdefghijklmnopqrstuxwxyz"));
            IF jr_exc # NIL THEN RETURN END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_str("Old String: "), l_testString));
            IF jr_exc # NIL THEN RETURN END;
            l_testString := jm_all_1__hT__cReplace(l_replace, l_testString);
            IF jr_exc # NIL THEN RETURN END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_str("New String: "), l_testString));
            IF jr_exc # NIL THEN RETURN END;
            l_replaceCat := Replace__new_2__hTT(jr_str("abcdefghijklmnopqrstuxwxyzabcdefghijklmnopqrstuxwxyz"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
            IF jr_exc # NIL THEN RETURN END;
            l_testString := jm_all_1__hT__cReplace(l_replaceCat, l_testString);
            IF jr_exc # NIL THEN RETURN END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_str("New String: "), l_testString));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75866;
BEGIN
    Replace__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N75866 := FALSE; jtcont_N75866 := FALSE; jres_N75866 := NIL;
        jtry_N75866(); jres_N75866 := jr_takeExc();
        IF jres_N75866 # NIL THEN
            jexc_N75866 := jr_excObj(jres_N75866);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75866) THEN
                l_e := jexc_N75866;
            ELSE
                jr_throw(jres_N75866);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END Replace__s_main_1__pAT;

