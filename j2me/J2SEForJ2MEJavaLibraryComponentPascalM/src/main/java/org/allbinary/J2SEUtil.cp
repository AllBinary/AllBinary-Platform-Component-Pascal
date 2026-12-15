(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass J2SEUtil extends Object*)
TYPE
  J2SEUtil* = POINTER TO J2SEUtilDesc;
  J2SEUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  J2SEUtil__sinit: BOOLEAN;
  J2SEUtil__sv_instance*: Object;
PROCEDURE J2SEUtil__sget_instance*(): Object; BEGIN J2SEUtil__clinit(); RETURN J2SEUtil__sv_instance END J2SEUtil__sget_instance;
PROCEDURE J2SEUtil__sset_instance*(v: Object): Object; BEGIN J2SEUtil__clinit(); J2SEUtil__sv_instance := v; RETURN v END J2SEUtil__sset_instance;
PROCEDURE J2SEUtil__clinit*();
BEGIN
    IF J2SEUtil__sinit THEN RETURN END;
    J2SEUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    J2SEUtil__sv_instance := J2SEUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END J2SEUtil__clinit;
PROCEDURE J2SEUtil__initFields*(this: J2SEUtil);
BEGIN
END J2SEUtil__initFields;
PROCEDURE J2SEUtil__init_0__p*(this: J2SEUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    J2SEUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END J2SEUtil__init_0__p;
PROCEDURE J2SEUtil__new_0__p*(): Object;
  VAR this: J2SEUtil;
BEGIN
    J2SEUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    J2SEUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END J2SEUtil__new_0__p;
PROCEDURE J2SEUtil__s_getInstance_0__p*(): Object;
BEGIN
    J2SEUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN J2SEUtil__sget_instance();
    RETURN NIL;
END J2SEUtil__s_getInstance_0__p;
PROCEDURE (VAR this: J2SEUtilDesc) m_getHashMapAsArray_1__pO_rAO*(l_hashMap: Object): JObjArray, EXTENSIBLE;
  VAR
    l_objectArray: JObjArray;
BEGIN
        l_objectArray := jr_toObjArray(jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(l_hashMap)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_objectArray;
    RETURN NIL;
END m_getHashMapAsArray_1__pO_rAO;
PROCEDURE (VAR this: J2SEUtilDesc) m_getMapAsArray_1__pO_rAO*(l_map: Object): JObjArray, EXTENSIBLE;
  VAR
    l_objectArray: JObjArray;
BEGIN
        l_objectArray := jr_toObjArray(jm_toArray_0__h__cSet(jm_keySet_0__h__cMap(l_map)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_objectArray;
    RETURN NIL;
END m_getMapAsArray_1__pO_rAO;
PROCEDURE (VAR this: J2SEUtilDesc) m_getSetAsArray_1__pO_rAO*(l_set: Object): JObjArray, EXTENSIBLE;
  VAR
    l_objectArray: JObjArray;
BEGIN
        l_objectArray := jr_toObjArray(jm_toArray_0__h__cSet(l_set));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_objectArray;
    RETURN NIL;
END m_getSetAsArray_1__pO_rAO;

