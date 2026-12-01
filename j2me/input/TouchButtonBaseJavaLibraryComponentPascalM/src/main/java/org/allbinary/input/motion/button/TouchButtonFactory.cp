(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonFactory extends Object*)
TYPE
  TouchButtonFactory* = POINTER TO TouchButtonFactoryDesc;
  TouchButtonFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_LIST*: Object;
    f_list*: Object;
    f_savedList*: Object;
    f_saved*: BOOLEAN;
  END;
VAR
  TouchButtonFactory__sinit: BOOLEAN;
  TouchButtonFactory__sv_SINGLETON*: Object;
PROCEDURE TouchButtonFactory__sget_SINGLETON*(): Object; BEGIN TouchButtonFactory__clinit(); RETURN TouchButtonFactory__sv_SINGLETON END TouchButtonFactory__sget_SINGLETON;
PROCEDURE TouchButtonFactory__sset_SINGLETON*(v: Object): Object; BEGIN TouchButtonFactory__clinit(); TouchButtonFactory__sv_SINGLETON := v; RETURN v END TouchButtonFactory__sset_SINGLETON;
PROCEDURE TouchButtonFactory__clinit*();
BEGIN
    IF TouchButtonFactory__sinit THEN RETURN END;
    TouchButtonFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonFactory__sv_SINGLETON := TouchButtonFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonFactory__clinit;
PROCEDURE TouchButtonFactory__initFields*(this: TouchButtonFactory);
BEGIN
    this.f_LIST := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := this.f_LIST;
    this.f_savedList := this.f_LIST;
    this.f_saved := FALSE;
END TouchButtonFactory__initFields;
PROCEDURE TouchButtonFactory__s_getInstance_0__p*(): Object;
BEGIN
    TouchButtonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchButtonFactory__sget_SINGLETON();
    RETURN NIL;
END TouchButtonFactory__s_getInstance_0__p;
PROCEDURE TouchButtonFactory__init_0__p*(this: TouchButtonFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonFactory__init_0__p;
PROCEDURE TouchButtonFactory__new_0__p*(): Object;
  VAR this: TouchButtonFactory;
BEGIN
    TouchButtonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonFactory__new_0__p;
PROCEDURE (VAR this: TouchButtonFactoryDesc) m_defaultList_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_list := this.f_LIST;
        TouchButtonFactory__u_toggle_2__hZO(this.jself, FALSE, this.f_LIST);
        IF jr_exc # NIL THEN RETURN END;
END m_defaultList_0__p_rV;
PROCEDURE (VAR this: TouchButtonFactoryDesc) m_toggle_2__pZO_rV*(l_save: BOOLEAN; l_list: Object), EXTENSIBLE;
BEGIN
        IF (l_list # jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h())) THEN
            this.f_savedList := l_list;
            IF (~this.f_saved) THEN
                this.f_list := this.f_savedList;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF l_save THEN
                IF (~this.f_saved) THEN
                    this.f_saved := TRUE;
                    this.f_savedList := this.f_list;
                    this.f_list := this.f_LIST;
                ELSE
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_list := this.f_savedList;
                this.f_saved := FALSE;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_toggle_2__pZO_rV;
PROCEDURE (VAR this: TouchButtonFactoryDesc) m_setList_1__pO_rV*(l_list: Object), EXTENSIBLE;
BEGIN
        IF (l_list = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("Null List")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_list := l_list;
END m_setList_1__pO_rV;
PROCEDURE (VAR this: TouchButtonFactoryDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getList_0__p_rO;

