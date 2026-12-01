(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass BasicArrayListCacheableInterfaceFactory extends Object implements CacheableInterfaceFactoryInterface*)
TYPE
  BasicArrayListCacheableInterfaceFactory* = POINTER TO BasicArrayListCacheableInterfaceFactoryDesc;
  BasicArrayListCacheableInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicArrayListCacheableInterfaceFactory__sinit: BOOLEAN;
PROCEDURE BasicArrayListCacheableInterfaceFactory__clinit*();
BEGIN
    IF BasicArrayListCacheableInterfaceFactory__sinit THEN RETURN END;
    BasicArrayListCacheableInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicArrayListCacheableInterfaceFactory__clinit;
PROCEDURE BasicArrayListCacheableInterfaceFactory__initFields*(this: BasicArrayListCacheableInterfaceFactory);
BEGIN
END BasicArrayListCacheableInterfaceFactory__initFields;
PROCEDURE BasicArrayListCacheableInterfaceFactory__init_0__p*(this: BasicArrayListCacheableInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicArrayListCacheableInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicArrayListCacheableInterfaceFactory__init_0__p;
PROCEDURE BasicArrayListCacheableInterfaceFactory__new_0__p*(): Object;
  VAR this: BasicArrayListCacheableInterfaceFactory;
BEGIN
    BasicArrayListCacheableInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicArrayListCacheableInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicArrayListCacheableInterfaceFactory__new_0__p;
PROCEDURE (VAR this: BasicArrayListCacheableInterfaceFactoryDesc) m_getInstance_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        RETURN BasicArrayListCacheable__new_0__h();
    RETURN NIL;
END m_getInstance_1__pO_rO;

