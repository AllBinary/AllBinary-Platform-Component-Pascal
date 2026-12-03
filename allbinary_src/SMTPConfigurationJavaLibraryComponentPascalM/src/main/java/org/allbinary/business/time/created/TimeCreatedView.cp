(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.time.created*)

(*jclass TimeCreatedView extends Object implements DomNodeInterface*)
TYPE
  TimeCreatedView* = POINTER TO TimeCreatedViewDesc;
  TimeCreatedViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_timeCreated*: Object;
  END;
VAR
  TimeCreatedView__sinit: BOOLEAN;
PROCEDURE TimeCreatedView__clinit*();
BEGIN
    IF TimeCreatedView__sinit THEN RETURN END;
    TimeCreatedView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TimeCreatedView__clinit;
PROCEDURE TimeCreatedView__initFields*(this: TimeCreatedView);
BEGIN
END TimeCreatedView__initFields;
PROCEDURE TimeCreatedView__init_1__pO*(this: TimeCreatedView; l_timeCreated: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimeCreatedView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        TimeCreatedView__u_setTimeCreated_1__hO(this, l_timeCreated);
        IF jr_exc # NIL THEN RETURN END;
END TimeCreatedView__init_1__pO;
PROCEDURE TimeCreatedView__new_1__pO*(l_timeCreated: Object): Object;
  VAR this: TimeCreatedView;
BEGIN
    TimeCreatedView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeCreatedView__init_1__pO(this, l_timeCreated);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeCreatedView__new_1__pO;
PROCEDURE TimeCreatedView__init_b_1__pO*(this: TimeCreatedView; l_node: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimeCreatedView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        TimeCreatedView__u_setTimeCreated_1__hO(this, TimeCreated__new_1__hT(DomNodeHelper__s_getTextNodeValue_1__hO(l_node)));
        IF jr_exc # NIL THEN RETURN END;
END TimeCreatedView__init_b_1__pO;
PROCEDURE TimeCreatedView__new_b_1__pO*(l_node: Object): Object;
  VAR this: TimeCreatedView;
BEGIN
    TimeCreatedView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeCreatedView__init_b_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeCreatedView__new_b_1__pO;
PROCEDURE (VAR this: TimeCreatedViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ModDomHelper__s_createTextNode_3__hOTT(l_document, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h()), jm_toString_0__h__cTimeCreated(TimeCreatedView__u_getTimeCreated_0__h(this.jself)));
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: TimeCreatedViewDesc) m_getTimeCreated_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeCreated;
    RETURN NIL;
END m_getTimeCreated_0__p_rO;
PROCEDURE (VAR this: TimeCreatedViewDesc) m_setTimeCreated_1__pO_rV*(l_timeCreated: Object), EXTENSIBLE;
BEGIN
        this.f_timeCreated := l_timeCreated;
END m_setTimeCreated_1__pO_rV;

