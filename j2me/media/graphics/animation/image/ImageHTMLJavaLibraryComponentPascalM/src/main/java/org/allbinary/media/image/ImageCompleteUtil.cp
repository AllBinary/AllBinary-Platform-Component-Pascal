(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageCompleteUtil extends Object*)
TYPE
  ImageCompleteUtil* = POINTER TO ImageCompleteUtilDesc;
  ImageCompleteUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_timeDelayHelper*: Object;
    f_allTimeDelayHelper*: Object;
  END;
VAR
  ImageCompleteUtil__sinit: BOOLEAN;
  ImageCompleteUtil__sv_instance*: Object;
PROCEDURE ImageCompleteUtil__sget_instance*(): Object; BEGIN ImageCompleteUtil__clinit(); RETURN ImageCompleteUtil__sv_instance END ImageCompleteUtil__sget_instance;
PROCEDURE ImageCompleteUtil__sset_instance*(v: Object): Object; BEGIN ImageCompleteUtil__clinit(); ImageCompleteUtil__sv_instance := v; RETURN v END ImageCompleteUtil__sset_instance;
PROCEDURE ImageCompleteUtil__clinit*();
BEGIN
    IF ImageCompleteUtil__sinit THEN RETURN END;
    ImageCompleteUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageCompleteUtil__sv_instance := ImageCompleteUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageCompleteUtil__clinit;
PROCEDURE ImageCompleteUtil__initFields*(this: ImageCompleteUtil);
BEGIN
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(18000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_allTimeDelayHelper := TimeDelayHelper__new_1__hI(120000);
    IF jr_exc # NIL THEN RETURN END;
END ImageCompleteUtil__initFields;
PROCEDURE ImageCompleteUtil__init_0__p*(this: ImageCompleteUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageCompleteUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageCompleteUtil__init_0__p;
PROCEDURE ImageCompleteUtil__new_0__p*(): Object;
  VAR this: ImageCompleteUtil;
BEGIN
    ImageCompleteUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageCompleteUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageCompleteUtil__new_0__p;
PROCEDURE ImageCompleteUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageCompleteUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageCompleteUtil__sget_instance();
    RETURN NIL;
END ImageCompleteUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ImageCompleteUtilDesc) m_waitForImage_2__pOT_rV*(l_image: Object; l_name: Object), EXTENSIBLE;
BEGIN
        jm_setStartTime_0__h__cTimeDelayHelper(this.f_timeDelayHelper);
        IF jr_exc # NIL THEN RETURN END;
        ImageCompleteUtil__u_waitForATime_3__hOTO(this.jself, l_image, l_name, this.f_timeDelayHelper);
        IF jr_exc # NIL THEN RETURN END;
END m_waitForImage_2__pOT_rV;
PROCEDURE (VAR this: ImageCompleteUtilDesc) m_isReady_3__pOTO_rZ*(l_image: Object; l_name: Object; l_timeDelayHelper: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_playnImage: Object;
BEGIN
        l_playnImage := jcast_PlaynImage(l_image);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((~jm_isReady_0__h__cImage(jm_getImage_0__h__cPlaynImage(l_playnImage))) & ((jm_width_0__h__cImage(jm_getImage_0__h__cPlaynImage(l_playnImage)) + jm_height_0__h__cImage(jm_getImage_0__h__cPlaynImage(l_playnImage))) = 0)) THEN
            IF jm_isTime_0__h__cTimeDelayHelper(l_timeDelayHelper) THEN
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("isReady: Timeout Waiting or GameHtmlHasLoadedResourcesProcessor does not have this Image: "), l_name)));
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isReady_3__pOTO_rZ;
PROCEDURE (VAR this: ImageCompleteUtilDesc) m_waitForATime_3__pOTO_rV*(l_image: Object; l_name: Object; l_timeDelayHelper: Object), EXTENSIBLE;
  VAR
    l_playnImage: Object;
BEGIN
        l_playnImage := jcast_PlaynImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        WHILE ((~jm_isReady_0__h__cImage(jm_getImage_0__h__cPlaynImage(l_playnImage))) & ((jm_width_0__h__cImage(jm_getImage_0__h__cPlaynImage(l_playnImage)) + jm_height_0__h__cImage(jm_getImage_0__h__cPlaynImage(l_playnImage))) = 0)) DO
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isTime_0__h__cTimeDelayHelper(l_timeDelayHelper) THEN
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("waitFor: Timeout Waiting or GameHtmlHasLoadedResourcesProcessor does not have this Image: "), l_name)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_waitForATime_3__pOTO_rV;
PROCEDURE (VAR this: ImageCompleteUtilDesc) m_waitForAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_hashtable: Object;
    l_objectArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_setStartTime_0__h__cTimeDelayHelper(this.f_allTimeDelayHelper);
        IF jr_exc # NIL THEN RETURN END;
        l_hashtable := jm_getHashtable_0__h__cImageCache(GameFeatureImageCacheFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_objectArray := jm_getKeysAsArray_1__hO__cHashtableUtil(HashtableUtil__s_getInstance_0__h(), l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_objectArray);
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Total: "), jr_strI(l_size)), this.jself, jr_str("waitForAll"));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            ImageCompleteUtil__u_waitForATime_3__hOTO(this.jself, jcast_Image(jm_get_1__hO__cHashtable(l_hashtable, l_objectArray.a[l_index])), jcast_String(l_objectArray.a[l_index]), this.f_allTimeDelayHelper);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_waitForAll_0__p_rV;

