(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageWaitCompleteUtil extends ImageCompleteUtil*)
TYPE
  ImageWaitCompleteUtil* = POINTER TO ImageWaitCompleteUtilDesc;
  ImageWaitCompleteUtilDesc* = EXTENSIBLE RECORD (ImageCompleteUtilDesc)
    f_logUtil*: Object;
    f_timeDelayHelper*: Object;
    f_allTimeDelayHelper*: Object;
  END;
VAR
  ImageWaitCompleteUtil__sinit: BOOLEAN;
PROCEDURE ImageWaitCompleteUtil__clinit*();
BEGIN
    IF ImageWaitCompleteUtil__sinit THEN RETURN END;
    ImageWaitCompleteUtil__sinit := TRUE;
    ImageCompleteUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageWaitCompleteUtil__clinit;
PROCEDURE ImageWaitCompleteUtil__initFields*(this: ImageWaitCompleteUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(18000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_allTimeDelayHelper := TimeDelayHelper__new_1__hI(120000);
    IF jr_exc # NIL THEN RETURN END;
END ImageWaitCompleteUtil__initFields;
PROCEDURE ImageWaitCompleteUtil__init_0__p*(this: ImageWaitCompleteUtil);
BEGIN
    ImageCompleteUtil__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageWaitCompleteUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageWaitCompleteUtil__init_0__p;
PROCEDURE ImageWaitCompleteUtil__new_0__p*(): Object;
  VAR this: ImageWaitCompleteUtil;
BEGIN
    ImageWaitCompleteUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageWaitCompleteUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageWaitCompleteUtil__new_0__p;
PROCEDURE (VAR this: ImageWaitCompleteUtilDesc) m_waitForImage_2__pOT_rV*(l_image: Object; l_name: Object), EXTENSIBLE;
BEGIN
        jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper);
        IF jr_exc # NIL THEN RETURN END;
        ImageWaitCompleteUtil__u_waitForATime_3__hOTO(this.jself, l_image, l_name, this.f_timeDelayHelper);
        IF jr_exc # NIL THEN RETURN END;
END m_waitForImage_2__pOT_rV;
PROCEDURE (VAR this: ImageWaitCompleteUtilDesc) m_handleTimeout_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper) THEN
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("isReady: Timeout Waiting or GameHtmlHasLoadedResourcesProcessor does not have this Image: "), l_name)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_handleTimeout_1__pT_rV;
PROCEDURE (VAR this: ImageWaitCompleteUtilDesc) m_waitForATime_3__pOTO_rV*(l_image: Object; l_name: Object; l_timeDelayHelper: Object), EXTENSIBLE;
  VAR
    l_playnImage: Object;
    l_playnCoreImage: Object;
BEGIN
        l_playnImage := jcast_PlaynImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_playnCoreImage := jcast_CoreImage(jm_getImage_0__h__cPlaynImage(l_playnImage));
        IF jr_exc # NIL THEN RETURN END;
        WHILE ((~jm_isReady_0__h__cCoreImage(l_playnCoreImage)) OR ((jm_width_0__h__cCoreImage(l_playnCoreImage) + jm_height_0__h__cCoreImage(l_playnCoreImage)) <= 0)) DO
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isTimeTNT_0__h__cTimeDelayHelper(l_timeDelayHelper) THEN
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("waitFor: Timeout Waiting or GameHtmlHasLoadedResourcesProcessor does not have this Image: "), l_name)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isReady_0__h__cImage(l_image)) THEN
            jm_init_1__hO__cImage(l_image, jm_getImage_0__h__cImage(l_image));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_waitForATime_3__pOTO_rV;
PROCEDURE (VAR this: ImageWaitCompleteUtilDesc) m_waitForAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_hashtable: Object;
    l_objectArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_allTimeDelayHelper);
        IF jr_exc # NIL THEN RETURN END;
        l_hashtable := jm_getHashtableP_0__h__cImageCache(GameFeatureImageCacheFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_objectArray := jm_getKeysAsArray_1__hO__cHashtableUtil(HashtableUtil__s_getInstance_0__h(), l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_objectArray);
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Image Total: "), jr_strI(l_size)), this.jself, jr_str("waitForAll"));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            ImageWaitCompleteUtil__u_waitForATime_3__hOTO(this.jself, jcast_Image(jm_get_1__hO__cABHashtable(l_hashtable, l_objectArray.a[l_index])), jcast_String(l_objectArray.a[l_index]), this.f_allTimeDelayHelper);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_waitForAll_0__p_rV;

