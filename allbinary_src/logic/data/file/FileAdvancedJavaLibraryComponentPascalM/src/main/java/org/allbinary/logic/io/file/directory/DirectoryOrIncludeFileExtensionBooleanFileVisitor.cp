(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.directory*)

(*jclass DirectoryOrIncludeFileExtensionBooleanFileVisitor extends IncludeFileExtensionsBooleanFileVisitor*)
TYPE
  DirectoryOrIncludeFileExtensionBooleanFileVisitor* = POINTER TO DirectoryOrIncludeFileExtensionBooleanFileVisitorDesc;
  DirectoryOrIncludeFileExtensionBooleanFileVisitorDesc* = EXTENSIBLE RECORD (IncludeFileExtensionsBooleanFileVisitorDesc)
    f_includesString*: Object;
  END;
VAR
  DirectoryOrIncludeFileExtensionBooleanFileVisitor__sinit: BOOLEAN;
PROCEDURE DirectoryOrIncludeFileExtensionBooleanFileVisitor__clinit*();
BEGIN
    IF DirectoryOrIncludeFileExtensionBooleanFileVisitor__sinit THEN RETURN END;
    DirectoryOrIncludeFileExtensionBooleanFileVisitor__sinit := TRUE;
    IncludeFileExtensionsBooleanFileVisitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DirectoryOrIncludeFileExtensionBooleanFileVisitor__clinit;
PROCEDURE DirectoryOrIncludeFileExtensionBooleanFileVisitor__initFields*(this: DirectoryOrIncludeFileExtensionBooleanFileVisitor);
BEGIN
END DirectoryOrIncludeFileExtensionBooleanFileVisitor__initFields;
PROCEDURE DirectoryOrIncludeFileExtensionBooleanFileVisitor__init_1__pO*(this: DirectoryOrIncludeFileExtensionBooleanFileVisitor; l_filterStringBasicArrayList: Object);
BEGIN
        IncludeFileExtensionsBooleanFileVisitor__init_1__hO(this, l_filterStringBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
        DirectoryOrIncludeFileExtensionBooleanFileVisitor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_includesString := NIL;
END DirectoryOrIncludeFileExtensionBooleanFileVisitor__init_1__pO;
PROCEDURE DirectoryOrIncludeFileExtensionBooleanFileVisitor__new_1__pO*(l_filterStringBasicArrayList: Object): Object;
  VAR this: DirectoryOrIncludeFileExtensionBooleanFileVisitor;
BEGIN
    DirectoryOrIncludeFileExtensionBooleanFileVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DirectoryOrIncludeFileExtensionBooleanFileVisitor__init_1__pO(this, l_filterStringBasicArrayList);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DirectoryOrIncludeFileExtensionBooleanFileVisitor__new_1__pO;
PROCEDURE DirectoryOrIncludeFileExtensionBooleanFileVisitor__init_2__pOT*(this: DirectoryOrIncludeFileExtensionBooleanFileVisitor; l_filterStringBasicArrayList: Object; l_includesString: Object);
BEGIN
        IncludeFileExtensionsBooleanFileVisitor__init_1__hO(this, l_filterStringBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
        DirectoryOrIncludeFileExtensionBooleanFileVisitor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_includesString := l_includesString;
END DirectoryOrIncludeFileExtensionBooleanFileVisitor__init_2__pOT;
PROCEDURE DirectoryOrIncludeFileExtensionBooleanFileVisitor__new_2__pOT*(l_filterStringBasicArrayList: Object; l_includesString: Object): Object;
  VAR this: DirectoryOrIncludeFileExtensionBooleanFileVisitor;
BEGIN
    DirectoryOrIncludeFileExtensionBooleanFileVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DirectoryOrIncludeFileExtensionBooleanFileVisitor__init_2__pOT(this, l_filterStringBasicArrayList, l_includesString);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DirectoryOrIncludeFileExtensionBooleanFileVisitor__new_2__pOT;
PROCEDURE (VAR this: DirectoryOrIncludeFileExtensionBooleanFileVisitorDesc) m_visit_1__pO_rO*(l_file: Object): Object, EXTENSIBLE;
BEGIN
        IF jm_isDirectory_0__h__cAbFile(l_file) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((this.f_includesString = NIL) OR (jm_indexOf_1__hT__cString(jm_getAbsolutePath_0__h__cAbFile(l_file), this.f_includesString) >= 0)) THEN
            RETURN DirectoryOrIncludeFileExtensionBooleanFileVisitor__super_visit_1__hO(this.jself, l_file);
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_visit_1__pO_rO;

