(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html*)

(*jclass HtmlTags extends Object*)
TYPE
  HtmlTags* = POINTER TO HtmlTagsDesc;
  HtmlTagsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_htmlTagVector*: Object;
  END;
VAR
  HtmlTags__sinit: BOOLEAN;
PROCEDURE HtmlTags__clinit*();
BEGIN
    IF HtmlTags__sinit THEN RETURN END;
    HtmlTags__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlTags__clinit;
PROCEDURE HtmlTags__initFields*(this: HtmlTags);
BEGIN
END HtmlTags__initFields;
PROCEDURE HtmlTags__init_0__p*(this: HtmlTags);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlTags__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_htmlTagVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END HtmlTags__init_0__p;
PROCEDURE HtmlTags__new_0__p*(): Object;
  VAR this: HtmlTags;
BEGIN
    HtmlTags__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlTags__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlTags__new_0__p;
PROCEDURE (VAR this: HtmlTagsDesc) m_get_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_HtmlTag(jm_get_1__hI__cBasicArrayList(this.f_htmlTagVector, l_index));
    RETURN NIL;
END m_get_1__pI_rO;
PROCEDURE (VAR this: HtmlTagsDesc) m_add_1__pO_rV*(l_htmlTag: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_htmlTagVector, l_htmlTag);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: HtmlTagsDesc) m_size_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_htmlTagVector);
    RETURN 0;
END m_size_0__p_rI;

