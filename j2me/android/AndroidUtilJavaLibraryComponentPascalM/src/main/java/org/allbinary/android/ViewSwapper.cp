(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android*)

(*jclass ViewSwapper extends Object*)
TYPE
  ViewSwapper* = POINTER TO ViewSwapperDesc;
  ViewSwapperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_rootViewId*: INTEGER;
    f_activity*: Object;
    f_currentMainViewId*: INTEGER;
    f_mainViewArray*: JObjArray;
    f_topViewArray*: JObjArray;
  END;
VAR
  ViewSwapper__sinit: BOOLEAN;
  ViewSwapper__sv_NULL_VIEW_ARRAY*: JObjArray;
PROCEDURE ViewSwapper__sget_NULL_VIEW_ARRAY*(): JObjArray; BEGIN ViewSwapper__clinit(); RETURN ViewSwapper__sv_NULL_VIEW_ARRAY END ViewSwapper__sget_NULL_VIEW_ARRAY;
PROCEDURE ViewSwapper__sset_NULL_VIEW_ARRAY*(v: JObjArray): JObjArray; BEGIN ViewSwapper__clinit(); ViewSwapper__sv_NULL_VIEW_ARRAY := v; RETURN v END ViewSwapper__sset_NULL_VIEW_ARRAY;
PROCEDURE ViewSwapper__clinit*();
BEGIN
    IF ViewSwapper__sinit THEN RETURN END;
    ViewSwapper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ViewSwapper__sv_NULL_VIEW_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END ViewSwapper__clinit;
PROCEDURE ViewSwapper__initFields*(this: ViewSwapper);
BEGIN
    this.f_currentMainViewId := (-1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_mainViewArray := ViewSwapper__sget_NULL_VIEW_ARRAY();
    IF jr_exc # NIL THEN RETURN END;
    this.f_topViewArray := ViewSwapper__sget_NULL_VIEW_ARRAY();
    IF jr_exc # NIL THEN RETURN END;
END ViewSwapper__initFields;
PROCEDURE ViewSwapper__init_2__pOI*(this: ViewSwapper; l_activity: Object; l_rootViewId: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ViewSwapper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_activity := l_activity;
        this.f_rootViewId := l_rootViewId;
END ViewSwapper__init_2__pOI;
PROCEDURE ViewSwapper__new_2__pOI*(l_activity: Object; l_rootViewId: INTEGER): Object;
  VAR this: ViewSwapper;
BEGIN
    ViewSwapper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewSwapper__init_2__pOI(this, l_activity, l_rootViewId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewSwapper__new_2__pOI;
PROCEDURE (VAR this: ViewSwapperDesc) m_setMainViews_1__pAO_rV*(l_viewArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_mainViewArray := l_viewArray;
END m_setMainViews_1__pAO_rV;
PROCEDURE (VAR this: ViewSwapperDesc) m_setTopViewArray_1__pAO_rV*(l_topViewArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_topViewArray := l_topViewArray;
END m_setTopViewArray_1__pAO_rV;
PROCEDURE (VAR this: ViewSwapperDesc) m_setMainView_1__pI_rV*(l_id: INTEGER), EXTENSIBLE;
  VAR
    l_viewGroup: Object;
    l_index: INTEGER;
BEGIN
        l_viewGroup := jcast_ViewGroup(jm_findViewById_1__hI__cActivity(this.f_activity, this.f_rootViewId));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_id # this.f_currentMainViewId) THEN
            l_index := 0;
            WHILE (l_index < jr_alen(this.f_topViewArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_removeView_1__hO__cViewGroup(l_viewGroup, this.f_topViewArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(this.f_mainViewArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                IF (l_id # jm_getId_0__h(this.f_mainViewArray.a[l_index])) THEN
                    jm_removeView_1__hO__cViewGroup(l_viewGroup, this.f_mainViewArray.a[l_index]);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(this.f_mainViewArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                IF (l_id = jm_getId_0__h(this.f_mainViewArray.a[l_index])) THEN
                    jm_addView_1__hO__cViewGroup(l_viewGroup, this.f_mainViewArray.a[l_index]);
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_currentMainViewId := l_id;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(this.f_topViewArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_addView_1__hO__cViewGroup(l_viewGroup, this.f_topViewArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setMainView_1__pI_rV;

