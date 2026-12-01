(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.filter*)

(*jclass BasicFileFilterUtil extends Object*)
TYPE
  BasicFileFilterUtil* = POINTER TO BasicFileFilterUtilDesc;
  BasicFileFilterUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicFileFilterUtil__sinit: BOOLEAN;
PROCEDURE BasicFileFilterUtil__clinit*();
BEGIN
    IF BasicFileFilterUtil__sinit THEN RETURN END;
    BasicFileFilterUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicFileFilterUtil__clinit;
PROCEDURE BasicFileFilterUtil__initFields*(this: BasicFileFilterUtil);
BEGIN
END BasicFileFilterUtil__initFields;
PROCEDURE BasicFileFilterUtil__init_0__p*(this: BasicFileFilterUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicFileFilterUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicFileFilterUtil__init_0__p;
PROCEDURE BasicFileFilterUtil__new_0__p*(): Object;
  VAR this: BasicFileFilterUtil;
BEGIN
    BasicFileFilterUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicFileFilterUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicFileFilterUtil__new_0__p;
PROCEDURE BasicFileFilterUtil__s_getInstance_1__pT*(l_extension: Object): Object;
  VAR
    l_vector: Object;
    l_includeFileExtensionsBooleanFileVisitor: Object;
BEGIN
    BasicFileFilterUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, l_extension);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_includeFileExtensionsBooleanFileVisitor := IncludeFileExtensionsBooleanFileVisitor__new_1__hO(l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_FileFilter(VisitorFileFilter__new_1__hO(l_includeFileExtensionsBooleanFileVisitor));
    RETURN NIL;
END BasicFileFilterUtil__s_getInstance_1__pT;

