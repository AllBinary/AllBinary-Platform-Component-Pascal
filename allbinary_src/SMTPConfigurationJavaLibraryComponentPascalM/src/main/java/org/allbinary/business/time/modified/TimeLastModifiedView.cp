(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.time.modified*)

(*jclass TimeLastModifiedView extends Object implements DomNodeInterface*)
TYPE
  TimeLastModifiedView* = POINTER TO TimeLastModifiedViewDesc;
  TimeLastModifiedViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_timeLastModified*: Object;
  END;
VAR
  TimeLastModifiedView__sinit: BOOLEAN;
PROCEDURE TimeLastModifiedView__clinit*();
BEGIN
    IF TimeLastModifiedView__sinit THEN RETURN END;
    TimeLastModifiedView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TimeLastModifiedView__clinit;
PROCEDURE TimeLastModifiedView__initFields*(this: TimeLastModifiedView);
BEGIN
END TimeLastModifiedView__initFields;
PROCEDURE TimeLastModifiedView__init_1__pO*(this: TimeLastModifiedView; l_timeLastModified: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimeLastModifiedView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        TimeLastModifiedView__u_setTimeLastModified_1__hO(this, l_timeLastModified);
        IF jr_exc # NIL THEN RETURN END;
END TimeLastModifiedView__init_1__pO;
PROCEDURE TimeLastModifiedView__new_1__pO*(l_timeLastModified: Object): Object;
  VAR this: TimeLastModifiedView;
BEGIN
    TimeLastModifiedView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeLastModifiedView__init_1__pO(this, l_timeLastModified);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeLastModifiedView__new_1__pO;
PROCEDURE TimeLastModifiedView__init_b_1__pO*(this: TimeLastModifiedView; l_node: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimeLastModifiedView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        TimeLastModifiedView__u_setTimeLastModified_1__hO(this, TimeLastModified__new_1__hT(DomNodeHelper__s_getTextNodeValue_1__hO(l_node)));
        IF jr_exc # NIL THEN RETURN END;
END TimeLastModifiedView__init_b_1__pO;
PROCEDURE TimeLastModifiedView__new_b_1__pO*(l_node: Object): Object;
  VAR this: TimeLastModifiedView;
BEGIN
    TimeLastModifiedView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeLastModifiedView__init_b_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeLastModifiedView__new_b_1__pO;
PROCEDURE (VAR this: TimeLastModifiedViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ModDomHelper__s_createTextNode_3__hOTT(l_document, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h()), jm_toString_0__h__cTimeLastModified(TimeLastModifiedView__u_getTimeLastModified_0__h(this.jself)));
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: TimeLastModifiedViewDesc) m_getTimeLastModified_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeLastModified;
    RETURN NIL;
END m_getTimeLastModified_0__p_rO;
PROCEDURE (VAR this: TimeLastModifiedViewDesc) m_setTimeLastModified_1__pO_rV*(l_timeLastModified: Object), EXTENSIBLE;
BEGIN
        this.f_timeLastModified := l_timeLastModified;
END m_setTimeLastModified_1__pO_rV;

