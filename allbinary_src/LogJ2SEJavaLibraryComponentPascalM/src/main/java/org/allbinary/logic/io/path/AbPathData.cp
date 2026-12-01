(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.path*)

(*jclass AbPathData extends Object*)
TYPE
  AbPathData* = POINTER TO AbPathDataDesc;
  AbPathDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EXTENSION_SEP*: Object;
    f_SEPARATORCHAR*: INTEGER;
    f_SEPARATOR*: Object;
  END;
VAR
  AbPathData__sinit: BOOLEAN;
  AbPathData__sv_instance*: Object;
PROCEDURE AbPathData__sget_instance*(): Object; BEGIN AbPathData__clinit(); RETURN AbPathData__sv_instance END AbPathData__sget_instance;
PROCEDURE AbPathData__sset_instance*(v: Object): Object; BEGIN AbPathData__clinit(); AbPathData__sv_instance := v; RETURN v END AbPathData__sset_instance;
PROCEDURE AbPathData__clinit*();
BEGIN
    IF AbPathData__sinit THEN RETURN END;
    AbPathData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbPathData__sv_instance := AbPathData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbPathData__clinit;
PROCEDURE AbPathData__initFields*(this: AbPathData);
BEGIN
    this.f_EXTENSION_SEP := jgetf_PERIOD__cCommonSeps(CommonSeps__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_SEPARATORCHAR := 47;
    this.f_SEPARATOR := jgetf_FORWARD_SLASH__cCommonSeps(CommonSeps__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AbPathData__initFields;
PROCEDURE AbPathData__s_getInstance_0__p*(): Object;
BEGIN
    AbPathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbPathData__sget_instance();
    RETURN NIL;
END AbPathData__s_getInstance_0__p;
PROCEDURE AbPathData__init_0__p*(this: AbPathData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbPathData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbPathData__init_0__p;
PROCEDURE AbPathData__new_0__p*(): Object;
  VAR this: AbPathData;
BEGIN
    AbPathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbPathData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbPathData__new_0__p;
PROCEDURE (VAR this: AbPathDataDesc) m_getExtensionIndex_1__pT_rI*(l_filePath: Object): INTEGER, EXTENSIBLE;
  VAR
    l_indexOfFileExtensionDelmiter: INTEGER;
    l_indexOfLatDelimiter: INTEGER;
BEGIN
        l_indexOfFileExtensionDelmiter := jm_lastIndexOf_1__hT__cString(l_filePath, this.f_EXTENSION_SEP);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_indexOfLatDelimiter := jm_lastIndexOf_1__hC__cString(l_filePath, this.f_SEPARATORCHAR);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_indexOfFileExtensionDelmiter < 0) THEN
            RETURN (-1);
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_indexOfFileExtensionDelmiter < l_indexOfLatDelimiter) THEN
            RETURN (-1);
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_indexOfFileExtensionDelmiter;
    RETURN 0;
END m_getExtensionIndex_1__pT_rI;
PROCEDURE (VAR this: AbPathDataDesc) m_getExtensionWithDot_1__pT_rT*(l_filePath: Object): Object, EXTENSIBLE;
  VAR
    l_indexOfFileExtensionDelmiter: INTEGER;
    l_extension: Object;
BEGIN
        l_indexOfFileExtensionDelmiter := AbPathData__u_getExtensionIndex_1__hT(this.jself, l_filePath);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_extension := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_indexOfFileExtensionDelmiter >= 0) THEN
            l_extension := jm_substring_1__hI__cString(l_filePath, l_indexOfFileExtensionDelmiter);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_extension;
    RETURN NIL;
END m_getExtensionWithDot_1__pT_rT;
PROCEDURE (VAR this: AbPathDataDesc) m_getExtension_1__pT_rT*(l_filePath: Object): Object, EXTENSIBLE;
  VAR
    l_indexOfFileExtensionDelmiter: INTEGER;
    l_extension: Object;
BEGIN
        l_indexOfFileExtensionDelmiter := AbPathData__u_getExtensionIndex_1__hT(this.jself, l_filePath);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_extension := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_indexOfFileExtensionDelmiter >= 0) THEN
            l_extension := jm_substring_1__hI__cString(l_filePath, (l_indexOfFileExtensionDelmiter + 1));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_extension;
    RETURN NIL;
END m_getExtension_1__pT_rT;
PROCEDURE (VAR this: AbPathDataDesc) m_getNameFromPath_1__pT_rT*(l_path: Object): Object, EXTENSIBLE;
  VAR
    l_endIndex: INTEGER;
    l_categoryName: Object;
BEGIN
        l_endIndex := jm_lastIndexOf_1__hC__cString(l_path, this.f_SEPARATORCHAR);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endIndex < 0) THEN
            l_endIndex := jm_lastIndexOf_1__hC__cString(l_path, jgetf_SEPARATORCHAR__cFilePathData(FilePathData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endIndex < 0) THEN
            RETURN l_path;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cString(l_path) = (l_endIndex + 1)) THEN
            l_categoryName := jm_substring_2__hII__cString(l_path, 0, l_endIndex);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AbPathData__u_getNameFromPath_1__hT(this.jself, l_categoryName);
        ELSE
            l_categoryName := jm_substring_1__hI__cString(l_path, (l_endIndex + 1));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_categoryName;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getNameFromPath_1__pT_rT;
PROCEDURE (VAR this: AbPathDataDesc) m_removeNameFromPath_1__pT_rT*(l_path: Object): Object, EXTENSIBLE;
  VAR
    l_endIndex: INTEGER;
    l_pathWithoutName: Object;
BEGIN
        l_endIndex := jm_lastIndexOf_1__hC__cString(l_path, this.f_SEPARATORCHAR);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endIndex < 0) THEN
            l_endIndex := jm_lastIndexOf_1__hC__cString(l_path, jgetf_SEPARATORCHAR__cFilePathData(FilePathData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endIndex < 0) THEN
            RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cString(l_path) = (l_endIndex + 1)) THEN
            RETURN AbPathData__u_removeNameFromPath_1__hT(this.jself, jm_substring_2__hII__cString(l_path, 0, (l_endIndex - 1)));
        ELSE
            l_pathWithoutName := jm_substring_2__hII__cString(l_path, 0, l_endIndex);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_pathWithoutName;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_removeNameFromPath_1__pT_rT;

