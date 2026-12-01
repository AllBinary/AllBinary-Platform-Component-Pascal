(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.visitor*)

(*jclass ExcludeFileExtensionsBooleanFileVisitor extends BooleanFileVisitor*)
TYPE
  ExcludeFileExtensionsBooleanFileVisitor* = POINTER TO ExcludeFileExtensionsBooleanFileVisitorDesc;
  ExcludeFileExtensionsBooleanFileVisitorDesc* = EXTENSIBLE RECORD (BooleanFileVisitorDesc)
  END;
VAR
  ExcludeFileExtensionsBooleanFileVisitor__sinit: BOOLEAN;
PROCEDURE ExcludeFileExtensionsBooleanFileVisitor__clinit*();
BEGIN
    IF ExcludeFileExtensionsBooleanFileVisitor__sinit THEN RETURN END;
    ExcludeFileExtensionsBooleanFileVisitor__sinit := TRUE;
    BooleanFileVisitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ExcludeFileExtensionsBooleanFileVisitor__clinit;
PROCEDURE ExcludeFileExtensionsBooleanFileVisitor__initFields*(this: ExcludeFileExtensionsBooleanFileVisitor);
BEGIN
END ExcludeFileExtensionsBooleanFileVisitor__initFields;
PROCEDURE ExcludeFileExtensionsBooleanFileVisitor__init_1__pO*(this: ExcludeFileExtensionsBooleanFileVisitor; l_filterStringBasicArrayList: Object);
BEGIN
        BooleanFileVisitor__init_1__hO(this, l_filterStringBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
        ExcludeFileExtensionsBooleanFileVisitor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ExcludeFileExtensionsBooleanFileVisitor__init_1__pO;
PROCEDURE ExcludeFileExtensionsBooleanFileVisitor__new_1__pO*(l_filterStringBasicArrayList: Object): Object;
  VAR this: ExcludeFileExtensionsBooleanFileVisitor;
BEGIN
    ExcludeFileExtensionsBooleanFileVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ExcludeFileExtensionsBooleanFileVisitor__init_1__pO(this, l_filterStringBasicArrayList);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ExcludeFileExtensionsBooleanFileVisitor__new_1__pO;
PROCEDURE (VAR this: ExcludeFileExtensionsBooleanFileVisitorDesc) m_visit_1__pO_rO*(l_file: Object): Object, EXTENSIBLE;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(ExcludeFileExtensionsBooleanFileVisitor__u_getFilterStringBasicArrayList_0__h(this.jself)) = 0) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ExcludeFileExtensionsBooleanFileVisitor__super_visit_1__hO(this.jself, l_file);
    RETURN NIL;
END m_visit_1__pO_rO;
PROCEDURE (VAR this: ExcludeFileExtensionsBooleanFileVisitorDesc) m_visit_2__pOT_rO*(l_file: Object; l_fileNameString: Object): Object, EXTENSIBLE;
  VAR
    l_fileNameAndExtension: Object;
    l_startIndex: INTEGER;
    l_fileName: Object;
BEGIN
        l_fileNameAndExtension := jm_getPath_0__h__cAbFile(l_file);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cString(l_fileNameAndExtension) > jm_length_0__h__cString(l_fileNameString)) THEN
            l_startIndex := (jm_length_0__h__cString(l_fileNameAndExtension) - jm_length_0__h__cString(l_fileNameString));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_fileName := jm_substring_1__hI__cString(l_fileNameAndExtension, l_startIndex);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT__cString(l_fileName, l_fileNameString) = 0) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_visit_2__pOT_rO;

