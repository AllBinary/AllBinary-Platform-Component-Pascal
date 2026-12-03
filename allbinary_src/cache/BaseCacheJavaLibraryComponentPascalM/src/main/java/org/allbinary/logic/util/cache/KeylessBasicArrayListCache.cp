(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass KeylessBasicArrayListCache extends IndexedBasicArrayListCache*)
TYPE
  KeylessBasicArrayListCache* = POINTER TO KeylessBasicArrayListCacheDesc;
  KeylessBasicArrayListCacheDesc* = EXTENSIBLE RECORD (IndexedBasicArrayListCacheDesc)
    f_logUtil*: Object;
    f_basicArrayListUtil*: Object;
  END;
VAR
  KeylessBasicArrayListCache__sinit: BOOLEAN;
PROCEDURE KeylessBasicArrayListCache__clinit*();
BEGIN
    IF KeylessBasicArrayListCache__sinit THEN RETURN END;
    KeylessBasicArrayListCache__sinit := TRUE;
    IndexedBasicArrayListCache__clinit();
    IF jr_exc # NIL THEN RETURN END;
END KeylessBasicArrayListCache__clinit;
PROCEDURE KeylessBasicArrayListCache__initFields*(this: KeylessBasicArrayListCache);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END KeylessBasicArrayListCache__initFields;
PROCEDURE KeylessBasicArrayListCache__init_0__p*(this: KeylessBasicArrayListCache);
BEGIN
    IndexedBasicArrayListCache__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeylessBasicArrayListCache__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END KeylessBasicArrayListCache__init_0__p;
PROCEDURE KeylessBasicArrayListCache__new_0__p*(): Object;
  VAR this: KeylessBasicArrayListCache;
BEGIN
    KeylessBasicArrayListCache__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeylessBasicArrayListCache__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeylessBasicArrayListCache__new_0__p;
PROCEDURE (VAR this: KeylessBasicArrayListCacheDesc) m_get_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_e: Object;
    jres_N68157: Object;
    jexc_N68157: Object;
    jtbrk_N68157: BOOLEAN;
    jtcont_N68157: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68157();
  BEGIN
            IF (this.f_index >= jm_size_0__h__cBasicArrayList(this.f_list)) THEN
                KeylessBasicArrayListCache__u_addDefault_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_list := jcast_BasicArrayList(KeylessBasicArrayListCache__u_getAt_1__hU(this.jself, jr_postincI(this.f_index)));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N68157;
BEGIN
        jtbrk_N68157 := FALSE; jtcont_N68157 := FALSE; jres_N68157 := NIL;
        jtry_N68157(); jres_N68157 := jr_takeExc();
        IF jres_N68157 # NIL THEN
            jexc_N68157 := jr_excObj(jres_N68157);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68157) THEN
                l_e := jexc_N68157;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
            ELSE
                jr_throw(jres_N68157);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_0__p_rO;
PROCEDURE (VAR this: KeylessBasicArrayListCacheDesc) m_clear_0__p_rV*(), EXTENSIBLE;
  VAR
    l_basicArrayList: Object;
    l_index: INTEGER;
BEGIN
        KeylessBasicArrayListCache__super_clear_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := (jm_size_0__h__cBasicArrayList(this.f_list) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_basicArrayList := (jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index)));
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(l_basicArrayList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: KeylessBasicArrayListCacheDesc) m_log_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_S_LABEL: Object;
    l_basicArrayList: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("S: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(this.f_list));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_S_LABEL := jr_str(" s: ");
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := (jm_size_0__h__cBasicArrayList(this.f_list) - 1);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_S_LABEL);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_basicArrayList := (jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_basicArrayList));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_log_0__p_rT;

