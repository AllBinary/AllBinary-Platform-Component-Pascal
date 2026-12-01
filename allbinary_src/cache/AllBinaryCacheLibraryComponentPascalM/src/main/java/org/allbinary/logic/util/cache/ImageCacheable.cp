(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass ImageCacheable extends Object*)
TYPE
  ImageCacheable* = POINTER TO ImageCacheableDesc;
  ImageCacheableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  ImageCacheable__sinit: BOOLEAN;
PROCEDURE ImageCacheable__clinit*();
BEGIN
    IF ImageCacheable__sinit THEN RETURN END;
    ImageCacheable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageCacheable__clinit;
PROCEDURE ImageCacheable__initFields*(this: ImageCacheable);
BEGIN
    this.f_name := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ImageCacheable__initFields;
PROCEDURE ImageCacheable__init_2__pTO*(this: ImageCacheable; l_name: Object; l_anyType: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageCacheable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageCacheable__init_2__pTO;
PROCEDURE ImageCacheable__new_2__pTO*(l_name: Object; l_anyType: Object): Object;
  VAR this: ImageCacheable;
BEGIN
    ImageCacheable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageCacheable__init_2__pTO(this, l_name, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageCacheable__new_2__pTO;
PROCEDURE (VAR this: ImageCacheableDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: ImageCacheableDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

