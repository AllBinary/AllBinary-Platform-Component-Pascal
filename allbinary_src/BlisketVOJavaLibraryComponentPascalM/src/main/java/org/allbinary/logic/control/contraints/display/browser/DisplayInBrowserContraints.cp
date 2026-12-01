(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.contraints.display.browser*)

(*jclass DisplayInBrowserContraints extends Object implements DisplayInBrowserContraintsInterface*)
TYPE
  DisplayInBrowserContraints* = POINTER TO DisplayInBrowserContraintsDesc;
  DisplayInBrowserContraintsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_frameable*: BOOLEAN;
    f_mountable*: BOOLEAN;
    f_quickFrameable*: BOOLEAN;
    f_mountedLink*: Object;
  END;
VAR
  DisplayInBrowserContraints__sinit: BOOLEAN;
PROCEDURE DisplayInBrowserContraints__clinit*();
BEGIN
    IF DisplayInBrowserContraints__sinit THEN RETURN END;
    DisplayInBrowserContraints__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DisplayInBrowserContraints__clinit;
PROCEDURE DisplayInBrowserContraints__initFields*(this: DisplayInBrowserContraints);
BEGIN
END DisplayInBrowserContraints__initFields;
PROCEDURE DisplayInBrowserContraints__init_1__pO*(this: DisplayInBrowserContraints; l_node: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DisplayInBrowserContraints__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DisplayInBrowserContraints__init_1__pO;
PROCEDURE DisplayInBrowserContraints__new_1__pO*(l_node: Object): Object;
  VAR this: DisplayInBrowserContraints;
BEGIN
    DisplayInBrowserContraints__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DisplayInBrowserContraints__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DisplayInBrowserContraints__new_1__pO;
PROCEDURE (VAR this: DisplayInBrowserContraintsDesc) m_isMountable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_mountable;
    RETURN FALSE;
END m_isMountable_0__p_rZ;
PROCEDURE (VAR this: DisplayInBrowserContraintsDesc) m_setMountable_1__pZ_rV*(l_mountable: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_mountable := l_mountable;
END m_setMountable_1__pZ_rV;
PROCEDURE (VAR this: DisplayInBrowserContraintsDesc) m_isFrameable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_frameable;
    RETURN FALSE;
END m_isFrameable_0__p_rZ;
PROCEDURE (VAR this: DisplayInBrowserContraintsDesc) m_setFrameable_1__pZ_rV*(l_frameable: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_frameable := l_frameable;
END m_setFrameable_1__pZ_rV;
PROCEDURE (VAR this: DisplayInBrowserContraintsDesc) m_isQuickFrameable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_quickFrameable;
    RETURN FALSE;
END m_isQuickFrameable_0__p_rZ;
PROCEDURE (VAR this: DisplayInBrowserContraintsDesc) m_setQuickFrameable_1__pZ_rV*(l_quickFrameable: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_quickFrameable := l_quickFrameable;
END m_setQuickFrameable_1__pZ_rV;
PROCEDURE (VAR this: DisplayInBrowserContraintsDesc) m_getMountedLink_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_mountedLink;
    RETURN NIL;
END m_getMountedLink_0__p_rT;
PROCEDURE (VAR this: DisplayInBrowserContraintsDesc) m_setMountedLink_1__pT_rV*(l_mountedLink: Object), EXTENSIBLE;
BEGIN
        this.f_mountedLink := l_mountedLink;
END m_setMountedLink_1__pT_rV;

