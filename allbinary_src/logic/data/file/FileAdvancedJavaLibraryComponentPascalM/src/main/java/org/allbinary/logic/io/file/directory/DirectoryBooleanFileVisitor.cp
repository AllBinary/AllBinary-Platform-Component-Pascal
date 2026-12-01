(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.directory*)

(*jclass DirectoryBooleanFileVisitor extends Object implements VisitorInterface*)
TYPE
  DirectoryBooleanFileVisitor* = POINTER TO DirectoryBooleanFileVisitorDesc;
  DirectoryBooleanFileVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DirectoryBooleanFileVisitor__sinit: BOOLEAN;
PROCEDURE DirectoryBooleanFileVisitor__clinit*();
BEGIN
    IF DirectoryBooleanFileVisitor__sinit THEN RETURN END;
    DirectoryBooleanFileVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DirectoryBooleanFileVisitor__clinit;
PROCEDURE DirectoryBooleanFileVisitor__initFields*(this: DirectoryBooleanFileVisitor);
BEGIN
END DirectoryBooleanFileVisitor__initFields;
PROCEDURE DirectoryBooleanFileVisitor__init_0__p*(this: DirectoryBooleanFileVisitor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DirectoryBooleanFileVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DirectoryBooleanFileVisitor__init_0__p;
PROCEDURE DirectoryBooleanFileVisitor__new_0__p*(): Object;
  VAR this: DirectoryBooleanFileVisitor;
BEGIN
    DirectoryBooleanFileVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DirectoryBooleanFileVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DirectoryBooleanFileVisitor__new_0__p;
PROCEDURE (VAR this: DirectoryBooleanFileVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        RETURN DirectoryBooleanFileVisitor__u_visit_1__hO(this.jself, jcast_AbFile(l_anyType));
    RETURN NIL;
END m_visit_1__pO_rO;
PROCEDURE (VAR this: DirectoryBooleanFileVisitorDesc) m_visit_1__pO_rO*(l_file: Object): Object, EXTENSIBLE;
BEGIN
        IF jm_isDirectory_0__h__cAbFile(l_file) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FALSE;
    RETURN NIL;
END m_visit_1__pO_rO;

