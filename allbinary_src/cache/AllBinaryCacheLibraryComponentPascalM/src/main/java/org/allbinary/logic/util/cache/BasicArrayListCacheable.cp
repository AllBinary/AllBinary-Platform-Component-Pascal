(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass BasicArrayListCacheable extends BasicArrayListD implements CacheableInterface*)
TYPE
  BasicArrayListCacheable* = POINTER TO BasicArrayListCacheableDesc;
  BasicArrayListCacheableDesc* = EXTENSIBLE RECORD (BasicArrayListDDesc)
  END;
VAR
  BasicArrayListCacheable__sinit: BOOLEAN;
PROCEDURE BasicArrayListCacheable__clinit*();
BEGIN
    IF BasicArrayListCacheable__sinit THEN RETURN END;
    BasicArrayListCacheable__sinit := TRUE;
    BasicArrayListD__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicArrayListCacheable__clinit;
PROCEDURE BasicArrayListCacheable__initFields*(this: BasicArrayListCacheable);
BEGIN
END BasicArrayListCacheable__initFields;
PROCEDURE BasicArrayListCacheable__init_0__p*(this: BasicArrayListCacheable);
BEGIN
    BasicArrayListD__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicArrayListCacheable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicArrayListCacheable__init_0__p;
PROCEDURE BasicArrayListCacheable__new_0__p*(): Object;
  VAR this: BasicArrayListCacheable;
BEGIN
    BasicArrayListCacheable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicArrayListCacheable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicArrayListCacheable__new_0__p;
PROCEDURE (VAR this: BasicArrayListCacheableDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getKey_0__p_rO;

