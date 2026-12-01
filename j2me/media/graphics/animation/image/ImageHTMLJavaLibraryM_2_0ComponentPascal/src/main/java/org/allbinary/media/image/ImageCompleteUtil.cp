(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageCompleteUtil extends Object*)
TYPE
  ImageCompleteUtil* = POINTER TO ImageCompleteUtilDesc;
  ImageCompleteUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ISREADY*: Object;
    f_COMPLETE*: Object;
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
    this.f_ISREADY := jr_str("isReady");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMPLETE := jr_str("Image loading complete for: ");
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
END m_waitForImage_2__pOT_rV;
PROCEDURE (VAR this: ImageCompleteUtilDesc) m_isReady_3__pOTO_rZ*(l_image: Object; l_name: Object; l_timeDelayHelper: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_playnImage: Object;
    l_playnCoreImage: Object;
    l_commonStrings: Object;
BEGIN
        l_playnImage := jcast_PlaynImage(l_image);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_playnCoreImage := jcast_CoreImage(jm_getImage_0__h__cPlaynImage(l_playnImage));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((~jm_isReady_0__h__cCoreImage(l_playnCoreImage)) OR ((jm_width_0__h__cCoreImage(l_playnCoreImage) + jm_height_0__h__cCoreImage(l_playnCoreImage)) <= 0)) THEN
            ImageCompleteUtil__u_handleTimeout_1__hT(this.jself, l_name);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (~jm_isReady_0__h__cImage(l_image)) THEN
            jm_init_1__hO__cImage(l_image, jm_getImage_0__h__cImage(l_image));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (~jm_isReady_0__h__cImage(l_image)) THEN
                PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Waiting for Not Ready Image: "), jm_getName_0__h__cImage(l_image)), this.jself, this.f_ISREADY);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        PreLogUtil__s_put_3__hTOT(jr_concat(this.f_COMPLETE, jm_getName_0__h__cImage(l_image)), this.jself, jgetf_SUCCESS__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isReady_3__pOTO_rZ;
PROCEDURE (VAR this: ImageCompleteUtilDesc) m_handleTimeout_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
END m_handleTimeout_1__pT_rV;
PROCEDURE (VAR this: ImageCompleteUtilDesc) m_waitForAll_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_waitForAll_0__p_rV;

