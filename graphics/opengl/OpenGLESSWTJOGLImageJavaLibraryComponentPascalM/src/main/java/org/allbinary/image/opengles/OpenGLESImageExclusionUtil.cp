(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESImageExclusionUtil extends Object*)
TYPE
  OpenGLESImageExclusionUtil* = POINTER TO OpenGLESImageExclusionUtilDesc;
  OpenGLESImageExclusionUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EXCLUSION*: Object;
    f_list*: Object;
  END;
VAR
  OpenGLESImageExclusionUtil__sinit: BOOLEAN;
  OpenGLESImageExclusionUtil__sv_instance*: Object;
PROCEDURE OpenGLESImageExclusionUtil__sget_instance*(): Object; BEGIN OpenGLESImageExclusionUtil__clinit(); RETURN OpenGLESImageExclusionUtil__sv_instance END OpenGLESImageExclusionUtil__sget_instance;
PROCEDURE OpenGLESImageExclusionUtil__sset_instance*(v: Object): Object; BEGIN OpenGLESImageExclusionUtil__clinit(); OpenGLESImageExclusionUtil__sv_instance := v; RETURN v END OpenGLESImageExclusionUtil__sset_instance;
PROCEDURE OpenGLESImageExclusionUtil__clinit*();
BEGIN
    IF OpenGLESImageExclusionUtil__sinit THEN RETURN END;
    OpenGLESImageExclusionUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImageExclusionUtil__sv_instance := OpenGLESImageExclusionUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImageExclusionUtil__clinit;
PROCEDURE OpenGLESImageExclusionUtil__initFields*(this: OpenGLESImageExclusionUtil);
BEGIN
    this.f_EXCLUSION := jr_str("font");
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImageExclusionUtil__initFields;
PROCEDURE OpenGLESImageExclusionUtil__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLESImageExclusionUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLESImageExclusionUtil__sget_instance();
    RETURN NIL;
END OpenGLESImageExclusionUtil__s_getInstance_0__p;
PROCEDURE OpenGLESImageExclusionUtil__init_0__p*(this: OpenGLESImageExclusionUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImageExclusionUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImageExclusionUtil__init_0__p;
PROCEDURE OpenGLESImageExclusionUtil__new_0__p*(): Object;
  VAR this: OpenGLESImageExclusionUtil;
BEGIN
    OpenGLESImageExclusionUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESImageExclusionUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESImageExclusionUtil__new_0__p;
PROCEDURE (VAR this: OpenGLESImageExclusionUtilDesc) m_isCustomScaling_1__pO_rZ*(l_image: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_imageName: Object;
    l_isNormalScaling: BOOLEAN;
    l_size: INTEGER;
    l_name: Object;
    l_index: INTEGER;
BEGIN
        l_imageName := jm_getName_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_isNormalScaling := ((jm_size_0__h__cBasicArrayList(this.f_list) = 0) OR jm_startsWith_1__hT__cString(l_imageName, this.f_EXCLUSION));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF l_isNormalScaling THEN
            RETURN FALSE;
        ELSE
            l_size := jm_size_0__h__cBasicArrayList(this.f_list);
            IF jr_exc # NIL THEN RETURN FALSE END;
            
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN FALSE END;
                l_name := jcast_String(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF jm_startsWith_1__hT__cString(l_imageName, l_name) THEN
                    l_isNormalScaling := TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF l_isNormalScaling THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
    RETURN FALSE;
END m_isCustomScaling_1__pO_rZ;

