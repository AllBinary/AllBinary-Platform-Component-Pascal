(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.view*)

(*jclass BaseViewWrapper extends Object*)
TYPE
  BaseViewWrapper* = POINTER TO BaseViewWrapperDesc;
  BaseViewWrapperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BaseViewWrapper__sinit: BOOLEAN;
  BaseViewWrapper__sv_NULL_VIEW_WRAPPER*: Object;
PROCEDURE BaseViewWrapper__sget_NULL_VIEW_WRAPPER*(): Object; BEGIN BaseViewWrapper__clinit(); RETURN BaseViewWrapper__sv_NULL_VIEW_WRAPPER END BaseViewWrapper__sget_NULL_VIEW_WRAPPER;
PROCEDURE BaseViewWrapper__sset_NULL_VIEW_WRAPPER*(v: Object): Object; BEGIN BaseViewWrapper__clinit(); BaseViewWrapper__sv_NULL_VIEW_WRAPPER := v; RETURN v END BaseViewWrapper__sset_NULL_VIEW_WRAPPER;
PROCEDURE BaseViewWrapper__clinit*();
BEGIN
    IF BaseViewWrapper__sinit THEN RETURN END;
    BaseViewWrapper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BaseViewWrapper__sv_NULL_VIEW_WRAPPER := BaseViewWrapper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BaseViewWrapper__clinit;
PROCEDURE BaseViewWrapper__initFields*(this: BaseViewWrapper);
BEGIN
END BaseViewWrapper__initFields;
PROCEDURE BaseViewWrapper__init_0__p*(this: BaseViewWrapper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseViewWrapper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseViewWrapper__init_0__p;
PROCEDURE BaseViewWrapper__new_0__p*(): Object;
  VAR this: BaseViewWrapper;
BEGIN
    BaseViewWrapper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseViewWrapper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseViewWrapper__new_0__p;
PROCEDURE (VAR this: BaseViewWrapperDesc) m_invalidate_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_invalidate_0__p_rV;
PROCEDURE (VAR this: BaseViewWrapperDesc) m_postInvalidate_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_postInvalidate_0__p_rV;

