(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.media*)

(*jclass MediaData extends Object*)
TYPE
  MediaData* = POINTER TO MediaDataDesc;
  MediaDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_type*: Object;
    f_extension*: Object;
  END;
VAR
  MediaData__sinit: BOOLEAN;
  MediaData__sv_hashMap*: Object;
PROCEDURE MediaData__sget_hashMap*(): Object; BEGIN MediaData__clinit(); RETURN MediaData__sv_hashMap END MediaData__sget_hashMap;
PROCEDURE MediaData__sset_hashMap*(v: Object): Object; BEGIN MediaData__clinit(); MediaData__sv_hashMap := v; RETURN v END MediaData__sset_hashMap;
PROCEDURE MediaData__clinit*();
BEGIN
    IF MediaData__sinit THEN RETURN END;
    MediaData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MediaData__sv_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END MediaData__clinit;
PROCEDURE MediaData__initFields*(this: MediaData);
BEGIN
END MediaData__initFields;
PROCEDURE MediaData__init_1__pT*(this: MediaData; l_a_Name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MediaData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_a_Name;
        this.f_extension := jr_concat(jr_str("."), this.f_name);
        IF jr_exc # NIL THEN RETURN END;
        this.f_type := jgetf_NOT_RESIZABLE_MEDIA__cMediaTypeData(MediaTypeData__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(MediaData__sget_hashMap(), l_a_Name, this);
        IF jr_exc # NIL THEN RETURN END;
END MediaData__init_1__pT;
PROCEDURE MediaData__new_1__pT*(l_a_Name: Object): Object;
  VAR this: MediaData;
BEGIN
    MediaData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MediaData__init_1__pT(this, l_a_Name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MediaData__new_1__pT;
PROCEDURE (VAR this: MediaDataDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: MediaDataDesc) m_getType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_type;
    RETURN NIL;
END m_getType_0__p_rT;
PROCEDURE (VAR this: MediaDataDesc) m_getExtension_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_extension;
    RETURN NIL;
END m_getExtension_0__p_rT;
PROCEDURE (VAR this: MediaDataDesc) m_isConvertableTo_1__pO_rZ*(l_mediaData: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((this.jself = jgetf_GIF__cMediaDataFactory(MediaDataFactory__s_getInstance_0__h())) & (l_mediaData = jgetf_JPG__cMediaDataFactory(MediaDataFactory__s_getInstance_0__h()))) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isConvertableTo_1__pO_rZ;
PROCEDURE (VAR this: MediaDataDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN MediaData__u_getName_0__h(this.jself);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE MediaData__s_get_1__pT*(l_a_Name: Object): Object;
  VAR
    l_mediaData: Object;
BEGIN
    MediaData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_mediaData := jcast_MediaData(jm_get_1__hT__cHashMap(MediaData__sget_hashMap(), l_a_Name));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_mediaData # NIL) THEN
            RETURN l_mediaData;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("No Such MediaData")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END MediaData__s_get_1__pT;
PROCEDURE MediaData__s_getDefault_0__p*(): Object;
BEGIN
    MediaData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_JPG__cMediaDataFactory(MediaDataFactory__s_getInstance_0__h());
    RETURN NIL;
END MediaData__s_getDefault_0__p;
PROCEDURE MediaData__s_toHashMap_0__p*(): Object;
BEGIN
    MediaData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MediaData__sget_hashMap();
    RETURN NIL;
END MediaData__s_toHashMap_0__p;

