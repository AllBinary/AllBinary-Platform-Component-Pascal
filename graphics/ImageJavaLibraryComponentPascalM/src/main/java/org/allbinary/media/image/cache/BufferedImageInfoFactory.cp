(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.cache*)

(*jclass BufferedImageInfoFactory extends Object*)
TYPE
  BufferedImageInfoFactory* = POINTER TO BufferedImageInfoFactoryDesc;
  BufferedImageInfoFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BufferedImageInfoFactory__sinit: BOOLEAN;
  BufferedImageInfoFactory__sv_hashMap*: Object;
PROCEDURE BufferedImageInfoFactory__sget_hashMap*(): Object; BEGIN BufferedImageInfoFactory__clinit(); RETURN BufferedImageInfoFactory__sv_hashMap END BufferedImageInfoFactory__sget_hashMap;
PROCEDURE BufferedImageInfoFactory__sset_hashMap*(v: Object): Object; BEGIN BufferedImageInfoFactory__clinit(); BufferedImageInfoFactory__sv_hashMap := v; RETURN v END BufferedImageInfoFactory__sset_hashMap;
PROCEDURE BufferedImageInfoFactory__clinit*();
BEGIN
    IF BufferedImageInfoFactory__sinit THEN RETURN END;
    BufferedImageInfoFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BufferedImageInfoFactory__sv_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END BufferedImageInfoFactory__clinit;
PROCEDURE BufferedImageInfoFactory__initFields*(this: BufferedImageInfoFactory);
BEGIN
END BufferedImageInfoFactory__initFields;
PROCEDURE BufferedImageInfoFactory__init_0__p*(this: BufferedImageInfoFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BufferedImageInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BufferedImageInfoFactory__init_0__p;
PROCEDURE BufferedImageInfoFactory__new_0__p*(): Object;
  VAR this: BufferedImageInfoFactory;
BEGIN
    BufferedImageInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BufferedImageInfoFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BufferedImageInfoFactory__new_0__p;
PROCEDURE BufferedImageInfoFactory__s_getInstance_3__pIII*(l_width: INTEGER; l_height: INTEGER; l_type: INTEGER): Object;
  VAR
    l_stringbuffer: Object;
    l_key: Object;
    l_bufferedImageInfo: Object;
BEGIN
    BufferedImageInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringbuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringbuffer, l_width);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringbuffer, l_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringbuffer, l_type);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_key := jm_toString_0__h__cStringMaker(l_stringbuffer);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bufferedImageInfo := jcast_BufferedImageInfo(jm_get_1__hT__cHashMap(BufferedImageInfoFactory__sget_hashMap(), l_key));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_bufferedImageInfo = NIL) THEN
            l_bufferedImageInfo := BufferedImageInfo__new_3__hIII(l_width, l_height, l_type);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTO__cHashMap(BufferedImageInfoFactory__sget_hashMap(), l_key, l_bufferedImageInfo);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImageInfo;
    RETURN NIL;
END BufferedImageInfoFactory__s_getInstance_3__pIII;

