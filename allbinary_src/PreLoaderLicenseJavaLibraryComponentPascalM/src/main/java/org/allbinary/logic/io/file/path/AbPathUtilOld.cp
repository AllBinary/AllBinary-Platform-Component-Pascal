(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.path*)

(*jclass AbPathUtilOld extends Object*)
TYPE
  AbPathUtilOld* = POINTER TO AbPathUtilOldDesc;
  AbPathUtilOldDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_abPathData*: Object;
    f_filePathData*: Object;
  END;
VAR
  AbPathUtilOld__sinit: BOOLEAN;
  AbPathUtilOld__sv_instance*: Object;
  AbPathUtilOld__sv_MIN*: INTEGER;
PROCEDURE AbPathUtilOld__sget_instance*(): Object; BEGIN AbPathUtilOld__clinit(); RETURN AbPathUtilOld__sv_instance END AbPathUtilOld__sget_instance;
PROCEDURE AbPathUtilOld__sset_instance*(v: Object): Object; BEGIN AbPathUtilOld__clinit(); AbPathUtilOld__sv_instance := v; RETURN v END AbPathUtilOld__sset_instance;
PROCEDURE AbPathUtilOld__sget_MIN*(): INTEGER; BEGIN AbPathUtilOld__clinit(); RETURN AbPathUtilOld__sv_MIN END AbPathUtilOld__sget_MIN;
PROCEDURE AbPathUtilOld__sset_MIN*(v: INTEGER): INTEGER; BEGIN AbPathUtilOld__clinit(); AbPathUtilOld__sv_MIN := v; RETURN v END AbPathUtilOld__sset_MIN;
PROCEDURE AbPathUtilOld__clinit*();
BEGIN
    IF AbPathUtilOld__sinit THEN RETURN END;
    AbPathUtilOld__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbPathUtilOld__sv_instance := AbPathUtilOld__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    AbPathUtilOld__sv_MIN := 4;
END AbPathUtilOld__clinit;
PROCEDURE AbPathUtilOld__initFields*(this: AbPathUtilOld);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abPathData := AbPathData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_filePathData := FilePathData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbPathUtilOld__initFields;
PROCEDURE AbPathUtilOld__s_getInstance_0__p*(): Object;
BEGIN
    AbPathUtilOld__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbPathUtilOld__sget_instance();
    RETURN NIL;
END AbPathUtilOld__s_getInstance_0__p;
PROCEDURE AbPathUtilOld__init_0__p*(this: AbPathUtilOld);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbPathUtilOld__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbPathUtilOld__init_0__p;
PROCEDURE AbPathUtilOld__new_0__p*(): Object;
  VAR this: AbPathUtilOld;
BEGIN
    AbPathUtilOld__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbPathUtilOld__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbPathUtilOld__new_0__p;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_getExtension_1__pO_rT*(l_abFilePath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbPathUtilOld__u_getExtension_1__hT(this.jself, jm_toString_0__h__cAbFilePath(l_abFilePath));
    RETURN NIL;
END m_getExtension_1__pO_rT;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_getExtension_1__pO_rT*(l_abPath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbPathUtilOld__u_getExtension_1__hT(this.jself, jm_toString_0__h__cAbPath(l_abPath));
    RETURN NIL;
END m_getExtension_1__pO_rT;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_getExtension_1__pT_rT*(l_filePath: Object): Object, EXTENSIBLE;
  VAR
    l_beginIndex: INTEGER;
    l_extension: Object;
BEGIN
        IF (jm_length_0__h__cString(l_filePath) < AbPathUtilOld__sget_MIN()) THEN
            jr_throw(Exception__new_1__hT(jr_str("Could not be a file path since its less that 4 characters")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_beginIndex := (jm_length_0__h__cString(l_filePath) - AbPathUtilOld__sget_MIN());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_extension := jm_substring_1__hI__cString(l_filePath, (l_beginIndex + 1));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("FileExtension: "), l_extension), this.jself, jr_str("getExtension()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_extension;
    RETURN NIL;
END m_getExtension_1__pT_rT;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_getWithoutExtension_1__pO_rT*(l_abFilePath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbPathUtilOld__u_getWithoutExtension_1__hT(this.jself, jm_toString_0__h__cAbFilePath(l_abFilePath));
    RETURN NIL;
END m_getWithoutExtension_1__pO_rT;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_getWithoutExtension_1__pO_rT*(l_abPath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbPathUtilOld__u_getWithoutExtension_1__hT(this.jself, jm_toString_0__h__cAbPath(l_abPath));
    RETURN NIL;
END m_getWithoutExtension_1__pO_rT;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_getWithoutExtension_1__pT_rT*(l_filePath: Object): Object, EXTENSIBLE;
  VAR
    l_endIndex: INTEGER;
    l_pathWithoutExtension: Object;
BEGIN
        IF (jm_length_0__h__cString(l_filePath) < AbPathUtilOld__sget_MIN()) THEN
            jr_throw(Exception__new_1__hT(jr_str("Could not be a file path since its less that 4 characters")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_endIndex := (jm_length_0__h__cString(l_filePath) - AbPathUtilOld__sget_MIN());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pathWithoutExtension := jm_substring_2__hII__cString(l_filePath, 0, l_endIndex);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("FileWithoutExtension: "), l_pathWithoutExtension), this.jself, jr_str("getWithoutExtension()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pathWithoutExtension;
    RETURN NIL;
END m_getWithoutExtension_1__pT_rT;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_isValid_1__pT_rZ*(l_path: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF AbPathUtilOld__u_isValidStart_1__hT(this.jself, l_path) THEN
            IF AbPathUtilOld__u_isValidEnd_1__hT(this.jself, l_path) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isValid_1__pT_rZ;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_isValidStart_1__pT_rZ*(l_path: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_charAt_1__hI__cString(l_path, 0) = jgetf_SEPARATORCHAR__cAbPathData(this.f_abPathData)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isValidStart_1__pT_rZ;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_isValidEnd_1__pT_rZ*(l_path: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_path) THEN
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
PROCEDURE (VAR this: AbPathUtilOldDesc) m_adjustStart_1__pT_rT*(l_path: Object): Object, EXTENSIBLE;
BEGIN
        IF (~AbPathUtilOld__u_isValidStart_1__hT(this.jself, l_path)) THEN
            l_path := jr_concat(jgetf_SEPARATOR__cAbPathData(this.f_abPathData), l_path);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_path;
    RETURN NIL;
END m_adjustStart_1__pT_rT;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_adjustEnd_1__pT_rT*(l_path: Object): Object, EXTENSIBLE;
BEGIN
        IF (~AbPathUtilOld__u_isValidEnd_1__hT(this.jself, l_path)) THEN
            l_path := jr_concat(l_path, jgetf_SEPARATOR__cAbPathData(this.f_abPathData));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_path;
    RETURN NIL;
END m_adjustEnd_1__pT_rT;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_adjust_1__pT_rT*(l_path: Object): Object, EXTENSIBLE;
BEGIN
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_path) THEN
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
PROCEDURE (VAR this: AbPathUtilOldDesc) m_getNameFromPath_1__pT_rT*(l_categoryPath: Object): Object, EXTENSIBLE;
  VAR
    l_endIndex: INTEGER;
    l_categoryName: Object;
BEGIN
        l_endIndex := jm_lastIndexOf_1__hT__cString(l_categoryPath, jgetf_SEPARATOR__cAbPathData(this.f_abPathData));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endIndex < 0) THEN
            l_endIndex := jm_lastIndexOf_1__hC__cString(l_categoryPath, jgetf_SEPARATORCHAR__cFilePathData(this.f_filePathData));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endIndex < 0) THEN
            RETURN l_categoryPath;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cString(l_categoryPath) = (l_endIndex + 1)) THEN
            l_categoryName := jm_substring_2__hII__cString(l_categoryPath, 0, l_endIndex);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AbPathUtilOld__u_getNameFromPath_1__hT(this.jself, l_categoryName);
        ELSE
            l_categoryName := jm_substring_1__hI__cString(l_categoryPath, (l_endIndex + 1));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_categoryName;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getNameFromPath_1__pT_rT;
PROCEDURE (VAR this: AbPathUtilOldDesc) m_removeNameFromPath_1__pT_rO*(l_categoryPath: Object): Object, EXTENSIBLE;
  VAR
    l_endIndex: INTEGER;
    l_categoryName: Object;
BEGIN
        l_endIndex := jm_lastIndexOf_1__hT__cString(l_categoryPath, jgetf_SEPARATOR__cAbPathData(this.f_abPathData));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endIndex < 0) THEN
            l_endIndex := jm_lastIndexOf_1__hC__cString(l_categoryPath, jgetf_SEPARATORCHAR__cFilePathData(this.f_filePathData));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_endIndex < 0) THEN
            RETURN AbPath__s_createAbPath_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cString(l_categoryPath) = (l_endIndex + 1)) THEN
            RETURN AbPathUtilOld__u_removeNameFromPath_1__hT(this.jself, jm_substring_2__hII__cString(l_categoryPath, 0, (l_endIndex - 1)));
        ELSE
            l_categoryName := jm_substring_2__hII__cString(l_categoryPath, 0, l_endIndex);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AbPath__new_2__hTT(l_categoryName, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_removeNameFromPath_1__pT_rO;

