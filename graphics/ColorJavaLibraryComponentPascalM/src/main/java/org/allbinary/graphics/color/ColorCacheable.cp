(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass ColorCacheable extends Object implements CacheableInterface*)
TYPE
  ColorCacheable* = POINTER TO ColorCacheableDesc;
  ColorCacheableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_key*: Object;
    f_color*: Object;
  END;
VAR
  ColorCacheable__sinit: BOOLEAN;
PROCEDURE ColorCacheable__clinit*();
BEGIN
    IF ColorCacheable__sinit THEN RETURN END;
    ColorCacheable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorCacheable__clinit;
PROCEDURE ColorCacheable__initFields*(this: ColorCacheable);
BEGIN
END ColorCacheable__initFields;
PROCEDURE ColorCacheable__init_1__pO*(this: ColorCacheable; l_key: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorCacheable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_key := l_key;
        this.f_color := Color__new_1__hI(jm_intValue_0__h__cInteger((jcast_Integer(l_key))));
        IF jr_exc # NIL THEN RETURN END;
END ColorCacheable__init_1__pO;
PROCEDURE ColorCacheable__new_1__pO*(l_key: Object): Object;
  VAR this: ColorCacheable;
BEGIN
    ColorCacheable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorCacheable__init_1__pO(this, l_key);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorCacheable__new_1__pO;
PROCEDURE (VAR this: ColorCacheableDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_key;
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: ColorCacheableDesc) m_getColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_color;
    RETURN NIL;
END m_getColor_0__p_rO;
PROCEDURE (VAR this: ColorCacheableDesc) m_setColor_1__pO_rV*(l_color: Object), EXTENSIBLE;
BEGIN
        this.f_color := l_color;
END m_setColor_1__pO_rV;

