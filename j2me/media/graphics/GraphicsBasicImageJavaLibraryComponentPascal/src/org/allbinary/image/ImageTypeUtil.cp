(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass ImageTypeUtil extends Object*)
TYPE
  ImageTypeUtil* = POINTER TO ImageTypeUtilDesc;
  ImageTypeUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_PNG*: Object;
    f_JPG*: Object;
    f_GIF*: Object;
    f_list*: Object;
  END;
VAR
  ImageTypeUtil__sinit: BOOLEAN;
  ImageTypeUtil__sv_SINGLETON*: Object;
PROCEDURE ImageTypeUtil__sget_SINGLETON*(): Object; BEGIN ImageTypeUtil__clinit(); RETURN ImageTypeUtil__sv_SINGLETON END ImageTypeUtil__sget_SINGLETON;
PROCEDURE ImageTypeUtil__sset_SINGLETON*(v: Object): Object; BEGIN ImageTypeUtil__clinit(); ImageTypeUtil__sv_SINGLETON := v; RETURN v END ImageTypeUtil__sset_SINGLETON;
PROCEDURE ImageTypeUtil__clinit*();
BEGIN
    IF ImageTypeUtil__sinit THEN RETURN END;
    ImageTypeUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageTypeUtil__sv_SINGLETON := ImageTypeUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageTypeUtil__clinit;
PROCEDURE ImageTypeUtil__initFields*(this: ImageTypeUtil);
BEGIN
    this.f_PNG := jr_str("png");
    IF jr_exc # NIL THEN RETURN END;
    this.f_JPG := jr_str("jpg");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GIF := jr_str("gif");
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageTypeUtil__initFields;
PROCEDURE ImageTypeUtil__init_0__p*(this: ImageTypeUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageTypeUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(this.f_list, ImageTypeUtil__uget_JPG(this));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(this.f_list, ImageTypeUtil__uget_GIF(this));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(this.f_list, ImageTypeUtil__uget_PNG(this));
        IF jr_exc # NIL THEN RETURN END;
END ImageTypeUtil__init_0__p;
PROCEDURE ImageTypeUtil__new_0__p*(): Object;
  VAR this: ImageTypeUtil;
BEGIN
    ImageTypeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageTypeUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageTypeUtil__new_0__p;
PROCEDURE (VAR this: ImageTypeUtilDesc) m_isSupported_1__pT_rZ*(l_mediaFileType: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_name: Object;
    l_index: INTEGER;
BEGIN
        l_mediaFileType := jm_toLowerCase_0__h__cString(l_mediaFileType);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := (jm_size_0__h__cBasicArrayList(this.f_list) - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_name := jcast_String(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_compareTo_1__hT__cString(l_mediaFileType, l_name) = 0) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isSupported_1__pT_rZ;
PROCEDURE ImageTypeUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageTypeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageTypeUtil__sget_SINGLETON();
    RETURN NIL;
END ImageTypeUtil__s_getInstance_0__p;

