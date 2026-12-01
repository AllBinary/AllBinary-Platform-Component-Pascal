(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.view*)

(*jclass ViewWrapper extends BaseViewWrapper*)
TYPE
  ViewWrapper* = POINTER TO ViewWrapperDesc;
  ViewWrapperDesc* = EXTENSIBLE RECORD (BaseViewWrapperDesc)
    f_view*: Object;
  END;
VAR
  ViewWrapper__sinit: BOOLEAN;
PROCEDURE ViewWrapper__clinit*();
BEGIN
    IF ViewWrapper__sinit THEN RETURN END;
    ViewWrapper__sinit := TRUE;
    BaseViewWrapper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ViewWrapper__clinit;
PROCEDURE ViewWrapper__initFields*(this: ViewWrapper);
BEGIN
END ViewWrapper__initFields;
PROCEDURE ViewWrapper__init_1__pO*(this: ViewWrapper; l_view: Object);
BEGIN
    BaseViewWrapper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ViewWrapper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_view := l_view;
END ViewWrapper__init_1__pO;
PROCEDURE ViewWrapper__new_1__pO*(l_view: Object): Object;
  VAR this: ViewWrapper;
BEGIN
    ViewWrapper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewWrapper__init_1__pO(this, l_view);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewWrapper__new_1__pO;
PROCEDURE (VAR this: ViewWrapperDesc) m_invalidate_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_invalidate_0__h__cView(this.f_view);
        IF jr_exc # NIL THEN RETURN END;
END m_invalidate_0__p_rV;
PROCEDURE (VAR this: ViewWrapperDesc) m_postInvalidate_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_postInvalidate_0__h__cView(this.f_view);
        IF jr_exc # NIL THEN RETURN END;
END m_postInvalidate_0__p_rV;

