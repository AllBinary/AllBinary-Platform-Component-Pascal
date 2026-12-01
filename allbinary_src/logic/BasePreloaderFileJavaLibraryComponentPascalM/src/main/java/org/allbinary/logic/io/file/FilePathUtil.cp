(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass FilePathUtil extends Object*)
TYPE
  FilePathUtil* = POINTER TO FilePathUtilDesc;
  FilePathUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FilePathUtil__sinit: BOOLEAN;
PROCEDURE FilePathUtil__clinit*();
BEGIN
    IF FilePathUtil__sinit THEN RETURN END;
    FilePathUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FilePathUtil__clinit;
PROCEDURE FilePathUtil__initFields*(this: FilePathUtil);
BEGIN
END FilePathUtil__initFields;
PROCEDURE FilePathUtil__init_0__p*(this: FilePathUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FilePathUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FilePathUtil__init_0__p;
PROCEDURE FilePathUtil__new_0__p*(): Object;
  VAR this: FilePathUtil;
BEGIN
    FilePathUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FilePathUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FilePathUtil__new_0__p;
PROCEDURE FilePathUtil__s_adjust_1__pT*(l_path: Object): Object;
  VAR
    l_abPathData: Object;
    l_stringValidationUtil: Object;
    l_filePathData: Object;
BEGIN
    FilePathUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_abPathData := AbPathData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_filePathData := FilePathData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_path) THEN
            RETURN jgetf_PATH_START__cFilePathData(l_filePathData);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_path := jm_replace_2__hCC__cString(l_path, jgetf_SEPARATORCHAR__cAbPathData(l_abPathData), jgetf_SEPARATORCHAR__cFilePathData(l_filePathData));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_path;
    RETURN NIL;
END FilePathUtil__s_adjust_1__pT;

