(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.filter*)

(*jclass VisitorFileFilter extends Object implements FileFilter*)
TYPE
  VisitorFileFilter* = POINTER TO VisitorFileFilterDesc;
  VisitorFileFilterDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_booleanVisitorInterface*: Object;
  END;
VAR
  VisitorFileFilter__sinit: BOOLEAN;
PROCEDURE VisitorFileFilter__clinit*();
BEGIN
    IF VisitorFileFilter__sinit THEN RETURN END;
    VisitorFileFilter__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VisitorFileFilter__clinit;
PROCEDURE VisitorFileFilter__initFields*(this: VisitorFileFilter);
BEGIN
END VisitorFileFilter__initFields;
PROCEDURE VisitorFileFilter__init_1__pO*(this: VisitorFileFilter; l_booleanVisitorInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VisitorFileFilter__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_booleanVisitorInterface := l_booleanVisitorInterface;
END VisitorFileFilter__init_1__pO;
PROCEDURE VisitorFileFilter__new_1__pO*(l_booleanVisitorInterface: Object): Object;
  VAR this: VisitorFileFilter;
BEGIN
    VisitorFileFilter__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VisitorFileFilter__init_1__pO(this, l_booleanVisitorInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VisitorFileFilter__new_1__pO;
PROCEDURE (VAR this: VisitorFileFilterDesc) m_accept_1__pO_rZ*(l_file: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_abFile: Object;
    l_isFileAcceptable: BOOLEAN;
BEGIN
        l_abFile := FileWrapperUtil__s_wrapFile_1__hO(l_file);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_isFileAcceptable := jm_booleanValue_0__h__cBoolean((jcast_Boolean(jm_visit_1__hO__cVisitorInterface(this.f_booleanVisitorInterface, l_abFile))));
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN (l_isFileAcceptable OR jm_isDirectory_0__h__cFile(l_file));
    RETURN FALSE;
END m_accept_1__pO_rZ;
PROCEDURE (VAR this: VisitorFileFilterDesc) m_accept_1__pO_rZ*(l_file: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_isFileAcceptable: BOOLEAN;
BEGIN
        l_isFileAcceptable := jm_booleanValue_0__h__cBoolean((jcast_Boolean(jm_visit_1__hO__cVisitorInterface(this.f_booleanVisitorInterface, l_file))));
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN (l_isFileAcceptable OR jm_isDirectory_0__h__cAbFile(l_file));
    RETURN FALSE;
END m_accept_1__pO_rZ;

