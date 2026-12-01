(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.gui.swing.workers*)

(*jclass JListSwingWorker extends SwingWorker*)
TYPE
  JListSwingWorker* = POINTER TO JListSwingWorkerDesc;
  JListSwingWorkerDesc* = EXTENSIBLE RECORD (SwingWorkerDesc)
    f_jList*: Object;
    f_listModel*: Object;
  END;
VAR
  JListSwingWorker__sinit: BOOLEAN;
PROCEDURE JListSwingWorker__clinit*();
BEGIN
    IF JListSwingWorker__sinit THEN RETURN END;
    JListSwingWorker__sinit := TRUE;
    SwingWorker__clinit();
    IF jr_exc # NIL THEN RETURN END;
END JListSwingWorker__clinit;
PROCEDURE JListSwingWorker__initFields*(this: JListSwingWorker);
BEGIN
END JListSwingWorker__initFields;
PROCEDURE JListSwingWorker__init_2__pOO*(this: JListSwingWorker; l_jList: Object; l_listModel: Object);
BEGIN
    SwingWorker__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    JListSwingWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        JListSwingWorker__u_setJList_1__hO(this, l_jList);
        IF jr_exc # NIL THEN RETURN END;
        JListSwingWorker__u_setListModel_1__hO(this, l_listModel);
        IF jr_exc # NIL THEN RETURN END;
END JListSwingWorker__init_2__pOO;
PROCEDURE JListSwingWorker__new_2__pOO*(l_jList: Object; l_listModel: Object): Object;
  VAR this: JListSwingWorker;
BEGIN
    JListSwingWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    JListSwingWorker__init_2__pOO(this, l_jList, l_listModel);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END JListSwingWorker__new_2__pOO;
PROCEDURE (VAR this: JListSwingWorkerDesc) m_doInBackground_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_doInBackground_0__p_rO;
PROCEDURE (VAR this: JListSwingWorkerDesc) m_done_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setModel_1__hO__cJList(JListSwingWorker__u_getJList_0__h(this.jself), JListSwingWorker__u_getListModel_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_done_0__p_rV;
PROCEDURE (VAR this: JListSwingWorkerDesc) m_getJList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_jList;
    RETURN NIL;
END m_getJList_0__p_rO;
PROCEDURE (VAR this: JListSwingWorkerDesc) m_setJList_1__pO_rV*(l_jList: Object), EXTENSIBLE;
BEGIN
        this.f_jList := l_jList;
END m_setJList_1__pO_rV;
PROCEDURE (VAR this: JListSwingWorkerDesc) m_getListModel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_listModel;
    RETURN NIL;
END m_getListModel_0__p_rO;
PROCEDURE (VAR this: JListSwingWorkerDesc) m_setListModel_1__pO_rV*(l_listModel: Object), EXTENSIBLE;
BEGIN
        this.f_listModel := l_listModel;
END m_setListModel_1__pO_rV;

