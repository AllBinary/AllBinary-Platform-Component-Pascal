(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass BaseBasicArrayListCache extends Object*)
TYPE
  BaseBasicArrayListCache* = POINTER TO BaseBasicArrayListCacheDesc;
  BaseBasicArrayListCacheDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
  END;
VAR
  BaseBasicArrayListCache__sinit: BOOLEAN;
PROCEDURE BaseBasicArrayListCache__clinit*();
BEGIN
    IF BaseBasicArrayListCache__sinit THEN RETURN END;
    BaseBasicArrayListCache__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseBasicArrayListCache__clinit;
PROCEDURE BaseBasicArrayListCache__initFields*(this: BaseBasicArrayListCache);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BaseBasicArrayListCache__initFields;
PROCEDURE BaseBasicArrayListCache__init_0__p*(this: BaseBasicArrayListCache);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseBasicArrayListCache__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseBasicArrayListCache__init_0__p;
PROCEDURE BaseBasicArrayListCache__new_0__p*(): Object;
  VAR this: BaseBasicArrayListCache;
BEGIN
    BaseBasicArrayListCache__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseBasicArrayListCache__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseBasicArrayListCache__new_0__p;
PROCEDURE (VAR this: BaseBasicArrayListCacheDesc) m_log_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("S: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(this.f_list));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_log_0__p_rT;

