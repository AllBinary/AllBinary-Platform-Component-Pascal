(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.path*)

(*jclass PathUtil extends Object*)
TYPE
  PathUtil* = POINTER TO PathUtilDesc;
  PathUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_abPathData*: Object;
    f_filePathData*: Object;
  END;
VAR
  PathUtil__sinit: BOOLEAN;
  PathUtil__sv_instance*: Object;
PROCEDURE PathUtil__sget_instance*(): Object; BEGIN PathUtil__clinit(); RETURN PathUtil__sv_instance END PathUtil__sget_instance;
PROCEDURE PathUtil__sset_instance*(v: Object): Object; BEGIN PathUtil__clinit(); PathUtil__sv_instance := v; RETURN v END PathUtil__sset_instance;
PROCEDURE PathUtil__clinit*();
BEGIN
    IF PathUtil__sinit THEN RETURN END;
    PathUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PathUtil__sv_instance := PathUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PathUtil__clinit;
PROCEDURE PathUtil__initFields*(this: PathUtil);
BEGIN
    this.f_abPathData := AbPathData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_filePathData := FilePathData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PathUtil__initFields;
PROCEDURE PathUtil__s_getInstance_0__p*(): Object;
BEGIN
    PathUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PathUtil__sget_instance();
    RETURN NIL;
END PathUtil__s_getInstance_0__p;
PROCEDURE PathUtil__init_0__p*(this: PathUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathUtil__init_0__p;
PROCEDURE PathUtil__new_0__p*(): Object;
  VAR this: PathUtil;
BEGIN
    PathUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathUtil__new_0__p;
PROCEDURE (VAR this: PathUtilDesc) m_getExtensionWithAbFilePath_1__pO_rT*(l_abFilePath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getExtension_1__hT__cAbPathData(this.f_abPathData, jm_toString_0__h__cAbFilePath(l_abFilePath));
    RETURN NIL;
END m_getExtensionWithAbFilePath_1__pO_rT;
PROCEDURE (VAR this: PathUtilDesc) m_getExtensionWithAbPath_1__pO_rT*(l_abPath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getExtension_1__hT__cAbPathData(this.f_abPathData, jm_toString_0__h__cAbPath(l_abPath));
    RETURN NIL;
END m_getExtensionWithAbPath_1__pO_rT;
PROCEDURE (VAR this: PathUtilDesc) m_getWithoutExtensionWithAbFilePath_1__pO_rT*(l_abFilePath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN PathUtil__u_getWithoutExtension_1__hT(this.jself, jm_toString_0__h__cAbFilePath(l_abFilePath));
    RETURN NIL;
END m_getWithoutExtensionWithAbFilePath_1__pO_rT;
PROCEDURE (VAR this: PathUtilDesc) m_getWithoutExtensionWithAbPath_1__pO_rT*(l_abPath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN PathUtil__u_getWithoutExtension_1__hT(this.jself, jm_toString_0__h__cAbPath(l_abPath));
    RETURN NIL;
END m_getWithoutExtensionWithAbPath_1__pO_rT;
PROCEDURE (VAR this: PathUtilDesc) m_getWithoutExtension_1__pT_rT*(l_filePath: Object): Object, EXTENSIBLE;
  VAR
    l_indexOfFileExtensionDelmiter: INTEGER;
    l_pathWithoutExtension: Object;
BEGIN
        l_indexOfFileExtensionDelmiter := jm_getExtensionIndex_1__hT__cAbPathData(this.f_abPathData, l_filePath);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pathWithoutExtension := l_filePath;
        IF (l_indexOfFileExtensionDelmiter >= 0) THEN
            l_pathWithoutExtension := jm_substring_2__hII__cString(l_filePath, 0, l_indexOfFileExtensionDelmiter);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pathWithoutExtension;
    RETURN NIL;
END m_getWithoutExtension_1__pT_rT;
PROCEDURE (VAR this: PathUtilDesc) m_isValid_1__pT_rZ*(l_path: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF PathUtil__u_isValidStart_1__hT(this.jself, l_path) THEN
            IF PathUtil__u_isValidEnd_1__hT(this.jself, l_path) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isValid_1__pT_rZ;
PROCEDURE (VAR this: PathUtilDesc) m_isValidStart_1__pT_rZ*(l_path: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((jm_charAt_1__hI__cString(l_path, 0) = jgetf_SEPARATORCHAR__cAbPathData(this.f_abPathData)) OR (jm_charAt_1__hI__cString(l_path, 0) = 46)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isValidStart_1__pT_rZ;
PROCEDURE (VAR this: PathUtilDesc) m_isValidEnd_1__pT_rZ*(l_path: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
BEGIN
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_path) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_charAt_1__hI__cString(l_path, (jm_length_0__h__cString(l_path) - 1)) = jgetf_SEPARATORCHAR__cAbPathData(this.f_abPathData)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isValidEnd_1__pT_rZ;
PROCEDURE (VAR this: PathUtilDesc) m_adjustStart_1__pT_rT*(l_path: Object): Object, EXTENSIBLE;
BEGIN
        IF (~PathUtil__u_isValidStart_1__hT(this.jself, l_path)) THEN
            l_path := jr_concat(jgetf_SEPARATOR__cAbPathData(this.f_abPathData), l_path);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_path;
    RETURN NIL;
END m_adjustStart_1__pT_rT;
PROCEDURE (VAR this: PathUtilDesc) m_adjustEnd_1__pT_rT*(l_path: Object): Object, EXTENSIBLE;
BEGIN
        IF (~PathUtil__u_isValidEnd_1__hT(this.jself, l_path)) THEN
            l_path := jr_concat(l_path, jgetf_SEPARATOR__cAbPathData(this.f_abPathData));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_path;
    RETURN NIL;
END m_adjustEnd_1__pT_rT;
PROCEDURE (VAR this: PathUtilDesc) m_adjust_1__pT_rT*(l_path: Object): Object, EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
BEGIN
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_path) THEN
            RETURN jgetf_SEPARATOR__cAbPathData(this.f_abPathData);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_indexOf_1__hT__cString(l_path, jr_strx("\\")) >= 0) THEN
            l_path := jm_replace_2__hCC__cString(l_path, 92, jgetf_SEPARATORCHAR__cAbPathData(this.f_abPathData));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_path;
    RETURN NIL;
END m_adjust_1__pT_rT;
PROCEDURE (VAR this: PathUtilDesc) m_removeNameFromPath_1__pT_rO*(l_path: Object): Object, EXTENSIBLE;
  VAR
    l_endIndex: INTEGER;
    l_pathWithoutName: Object;
BEGIN
        l_endIndex := jm_lastIndexOf_1__hT__cString(l_path, jgetf_SEPARATOR__cAbPathData(this.f_abPathData));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endIndex < 0) THEN
            l_endIndex := jm_lastIndexOf_1__hC__cString(l_path, jgetf_SEPARATORCHAR__cFilePathData(this.f_filePathData));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endIndex < 0) THEN
            RETURN AbPath__s_createAbPath_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cString(l_path) = (l_endIndex + 1)) THEN
            RETURN PathUtil__u_removeNameFromPath_1__hT(this.jself, jm_substring_2__hII__cString(l_path, 0, (l_endIndex - 1)));
        ELSE
            l_pathWithoutName := jm_substring_2__hII__cString(l_path, 0, l_endIndex);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AbPath__new_2__hTT(l_pathWithoutName, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_removeNameFromPath_1__pT_rO;

