(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass HashtableUtil extends Object*)
TYPE
  HashtableUtil* = POINTER TO HashtableUtilDesc;
  HashtableUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_enumerationUtil*: Object;
  END;
VAR
  HashtableUtil__sinit: BOOLEAN;
  HashtableUtil__sv_instance*: Object;
PROCEDURE HashtableUtil__sget_instance*(): Object; BEGIN HashtableUtil__clinit(); RETURN HashtableUtil__sv_instance END HashtableUtil__sget_instance;
PROCEDURE HashtableUtil__sset_instance*(v: Object): Object; BEGIN HashtableUtil__clinit(); HashtableUtil__sv_instance := v; RETURN v END HashtableUtil__sset_instance;
PROCEDURE HashtableUtil__clinit*();
BEGIN
    IF HashtableUtil__sinit THEN RETURN END;
    HashtableUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HashtableUtil__sv_instance := HashtableUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HashtableUtil__clinit;
PROCEDURE HashtableUtil__initFields*(this: HashtableUtil);
BEGIN
    this.f_enumerationUtil := EnumerationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HashtableUtil__initFields;
PROCEDURE HashtableUtil__init_0__p*(this: HashtableUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HashtableUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HashtableUtil__init_0__p;
PROCEDURE HashtableUtil__new_0__p*(): Object;
  VAR this: HashtableUtil;
BEGIN
    HashtableUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HashtableUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HashtableUtil__new_0__p;
PROCEDURE HashtableUtil__s_getInstance_0__p*(): Object;
BEGIN
    HashtableUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HashtableUtil__sget_instance();
    RETURN NIL;
END HashtableUtil__s_getInstance_0__p;
PROCEDURE (VAR this: HashtableUtilDesc) m_putAll_2__pOO_rV*(l_fromHashtable: Object; l_hashtable: Object), EXTENSIBLE;
  VAR
    l_enumeration: Object;
    l_keyCanBeNull: Object;
    l_valueCanBeNull: Object;
BEGIN
        l_enumeration := jm_keys_0__h__cABHashtable(l_fromHashtable);
        IF jr_exc # NIL THEN RETURN END;
        
        
        WHILE jm_hasMoreElements_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration) DO
            IF jr_exc # NIL THEN RETURN END;
            l_keyCanBeNull := jm_nextElement_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration);
            IF jr_exc # NIL THEN RETURN END;
            l_valueCanBeNull := jm_get_1__hO__cABHashtable(l_hashtable, l_keyCanBeNull);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_valueCanBeNull = NIL) THEN
            ELSE
                jm_put_2__hOO__cABHashtable(l_hashtable, l_keyCanBeNull, l_valueCanBeNull);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_putAll_2__pOO_rV;
PROCEDURE (VAR this: HashtableUtilDesc) m_getKeysAsArray_1__pO_rAO*(l_hashtable: Object): JObjArray, EXTENSIBLE;
  VAR
    l_objectArray: JObjArray;
    l_index: INTEGER;
    l_enumeration: Object;
BEGIN
        l_objectArray := jr_newObjArray(jm_size_0__h__cABHashtable(l_hashtable));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        l_enumeration := jm_keys_0__h__cABHashtable(l_hashtable);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE jm_hasMoreElements_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_objectArray.a[jr_postincI(l_index)] := jm_nextElement_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_objectArray;
    RETURN NIL;
END m_getKeysAsArray_1__pO_rAO;
PROCEDURE (VAR this: HashtableUtilDesc) m_getKeysAsList_1__pO_rO*(l_hashtable: Object): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_enumeration: Object;
BEGIN
        l_list := BasicArrayListS__new_1__hI(jm_size_0__h__cABHashtable(l_hashtable));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_enumeration := jm_keys_0__h__cABHashtable(l_hashtable);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE jm_hasMoreElements_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_list, jm_nextElement_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_list;
    RETURN NIL;
END m_getKeysAsList_1__pO_rO;

