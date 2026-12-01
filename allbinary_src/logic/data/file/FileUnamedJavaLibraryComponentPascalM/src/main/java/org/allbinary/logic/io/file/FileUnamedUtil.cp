(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass FileUnamedUtil extends Object*)
TYPE
  FileUnamedUtil* = POINTER TO FileUnamedUtilDesc;
  FileUnamedUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonSeps*: Object;
  END;
VAR
  FileUnamedUtil__sinit: BOOLEAN;
  FileUnamedUtil__sv_instance*: Object;
PROCEDURE FileUnamedUtil__sget_instance*(): Object; BEGIN FileUnamedUtil__clinit(); RETURN FileUnamedUtil__sv_instance END FileUnamedUtil__sget_instance;
PROCEDURE FileUnamedUtil__sset_instance*(v: Object): Object; BEGIN FileUnamedUtil__clinit(); FileUnamedUtil__sv_instance := v; RETURN v END FileUnamedUtil__sset_instance;
PROCEDURE FileUnamedUtil__clinit*();
BEGIN
    IF FileUnamedUtil__sinit THEN RETURN END;
    FileUnamedUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileUnamedUtil__sv_instance := FileUnamedUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileUnamedUtil__clinit;
PROCEDURE FileUnamedUtil__initFields*(this: FileUnamedUtil);
BEGIN
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileUnamedUtil__initFields;
PROCEDURE FileUnamedUtil__init_0__p*(this: FileUnamedUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileUnamedUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileUnamedUtil__init_0__p;
PROCEDURE FileUnamedUtil__new_0__p*(): Object;
  VAR this: FileUnamedUtil;
BEGIN
    FileUnamedUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileUnamedUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileUnamedUtil__new_0__p;
PROCEDURE FileUnamedUtil__s_getInstance_0__p*(): Object;
BEGIN
    FileUnamedUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileUnamedUtil__sget_instance();
    RETURN NIL;
END FileUnamedUtil__s_getInstance_0__p;
PROCEDURE (VAR this: FileUnamedUtilDesc) m_process_1__pT_rT*(l_string: Object): Object, EXTENSIBLE;
  VAR
    l_simplifiedString: Object;
BEGIN
        l_simplifiedString := jm_toLowerCase_0__h__cString(l_string);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_simplifiedString := jm_replace_2__hTT__cString(l_simplifiedString, jgetf_SPACE__cCommonSeps(this.f_commonSeps), jgetf_UNDERSCORE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_simplifiedString := jm_replace_2__hTT__cString(l_simplifiedString, jgetf_DASH__cCommonSeps(this.f_commonSeps), jgetf_UNDERSCORE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_simplifiedString;
    RETURN NIL;
END m_process_1__pT_rT;

