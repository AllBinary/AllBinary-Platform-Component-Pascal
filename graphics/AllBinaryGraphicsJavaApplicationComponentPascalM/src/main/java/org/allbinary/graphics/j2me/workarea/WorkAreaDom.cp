(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea*)

(*jclass WorkAreaDom extends Object*)
TYPE
  WorkAreaDom* = POINTER TO WorkAreaDomDesc;
  WorkAreaDomDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_canvasNodeList*: Object;
  END;
VAR
  WorkAreaDom__sinit: BOOLEAN;
  WorkAreaDom__sv_WORKAREA*: Object;
  WorkAreaDom__sv_NAME*: Object;
  WorkAreaDom__sv_FRAMES*: Object;
PROCEDURE WorkAreaDom__sget_WORKAREA*(): Object; BEGIN WorkAreaDom__clinit(); RETURN WorkAreaDom__sv_WORKAREA END WorkAreaDom__sget_WORKAREA;
PROCEDURE WorkAreaDom__sset_WORKAREA*(v: Object): Object; BEGIN WorkAreaDom__clinit(); WorkAreaDom__sv_WORKAREA := v; RETURN v END WorkAreaDom__sset_WORKAREA;
PROCEDURE WorkAreaDom__sget_NAME*(): Object; BEGIN WorkAreaDom__clinit(); RETURN WorkAreaDom__sv_NAME END WorkAreaDom__sget_NAME;
PROCEDURE WorkAreaDom__sset_NAME*(v: Object): Object; BEGIN WorkAreaDom__clinit(); WorkAreaDom__sv_NAME := v; RETURN v END WorkAreaDom__sset_NAME;
PROCEDURE WorkAreaDom__sget_FRAMES*(): Object; BEGIN WorkAreaDom__clinit(); RETURN WorkAreaDom__sv_FRAMES END WorkAreaDom__sget_FRAMES;
PROCEDURE WorkAreaDom__sset_FRAMES*(v: Object): Object; BEGIN WorkAreaDom__clinit(); WorkAreaDom__sv_FRAMES := v; RETURN v END WorkAreaDom__sset_FRAMES;
PROCEDURE WorkAreaDom__clinit*();
BEGIN
    IF WorkAreaDom__sinit THEN RETURN END;
    WorkAreaDom__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WorkAreaDom__sv_WORKAREA := jr_str("workArea");
    IF jr_exc # NIL THEN RETURN END;
    WorkAreaDom__sv_NAME := jr_str("name");
    IF jr_exc # NIL THEN RETURN END;
    WorkAreaDom__sv_FRAMES := jr_str("frames");
    IF jr_exc # NIL THEN RETURN END;
END WorkAreaDom__clinit;
PROCEDURE WorkAreaDom__initFields*(this: WorkAreaDom);
BEGIN
END WorkAreaDom__initFields;
PROCEDURE WorkAreaDom__init_1__pO*(this: WorkAreaDom; l_document: Object);
  VAR
    l_workAreaNodeList: Object;
    l_numberOfworkAreas: INTEGER;
    l_numberOfNodes: INTEGER;
    l_nameNode: Object;
    l_nameTextNode: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkAreaDom__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_workAreaNodeList := jm_getElementsByTagName_1__hT__cDocument(l_document, this.f_WORKAREA);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_workAreaNodeList # NIL) THEN
            l_numberOfworkAreas := jm_getLength_0__h__cNodeList(l_workAreaNodeList);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_numberOfworkAreas = 1) THEN
                l_numberOfNodes := jm_getLength_0__h__cNodeList(l_workAreaNodeList);
                IF jr_exc # NIL THEN RETURN END;
                l_nameNode := jm_searchNodeList_2__hTU__cDomHelper(DomHelper__s_getInstance_0__h(), this.f_NAME, jm_getChildNodes_0__h(jm_item_1__hI__cNodeList(l_workAreaNodeList, 0)));
                IF jr_exc # NIL THEN RETURN END;
                l_nameTextNode := jm_getFirstChild_0__h__cNode(l_nameNode);
                IF jr_exc # NIL THEN RETURN END;
                this.f_name := jm_getNodeValue_0__h__cNode(l_nameTextNode);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("Wrong Number of WorkAreas: "), jr_strI(l_numberOfworkAreas))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_canvasNodeList := jm_getChildrenWithoutTextNodes_2__hTU__cDomHelper(DomHelper__s_getInstance_0__h(), WorkAreaDom__sget_FRAMES(), jm_getChildNodes_0__h(jm_item_1__hI__cNodeList(l_workAreaNodeList, 0)));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("workArea Node Not Found")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END WorkAreaDom__init_1__pO;
PROCEDURE WorkAreaDom__new_1__pO*(l_document: Object): Object;
  VAR this: WorkAreaDom;
BEGIN
    WorkAreaDom__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkAreaDom__init_1__pO(this, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkAreaDom__new_1__pO;
PROCEDURE (VAR this: WorkAreaDomDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: WorkAreaDomDesc) m_getCanvasNodes_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_canvasNodeList;
    RETURN NIL;
END m_getCanvasNodes_0__p_rO;

