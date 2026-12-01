(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass GameFeatureImageCacheFactory extends Object*)
TYPE
  GameFeatureImageCacheFactory* = POINTER TO GameFeatureImageCacheFactoryDesc;
  GameFeatureImageCacheFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameFeatureImageCacheFactory__sinit: BOOLEAN;
PROCEDURE GameFeatureImageCacheFactory__clinit*();
BEGIN
    IF GameFeatureImageCacheFactory__sinit THEN RETURN END;
    GameFeatureImageCacheFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureImageCacheFactory__clinit;
PROCEDURE GameFeatureImageCacheFactory__initFields*(this: GameFeatureImageCacheFactory);
BEGIN
END GameFeatureImageCacheFactory__initFields;
PROCEDURE GameFeatureImageCacheFactory__init_0__p*(this: GameFeatureImageCacheFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameFeatureImageCacheFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureImageCacheFactory__init_0__p;
PROCEDURE GameFeatureImageCacheFactory__new_0__p*(): Object;
  VAR this: GameFeatureImageCacheFactory;
BEGIN
    GameFeatureImageCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameFeatureImageCacheFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameFeatureImageCacheFactory__new_0__p;
PROCEDURE GameFeatureImageCacheFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameFeatureImageCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageCacheFactory__s_getInstance_0__h();
    RETURN NIL;
END GameFeatureImageCacheFactory__s_getInstance_0__p;
PROCEDURE GameFeatureImageCacheFactory__s_init_0__p*();
BEGIN
    GameFeatureImageCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        ImageCacheFactory__s_init_0__h();
        IF jr_exc # NIL THEN RETURN END;
END GameFeatureImageCacheFactory__s_init_0__p;
PROCEDURE GameFeatureImageCacheFactory__s_releaseAll_0__p*();
BEGIN
    GameFeatureImageCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jm_releaseAll_0__h__cImageCache(ImageCacheFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END GameFeatureImageCacheFactory__s_releaseAll_0__p;

