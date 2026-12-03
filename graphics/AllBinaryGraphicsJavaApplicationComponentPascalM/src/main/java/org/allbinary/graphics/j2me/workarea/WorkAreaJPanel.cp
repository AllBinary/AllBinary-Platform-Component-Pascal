(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea*)

(*jclass WorkAreaJPanel extends JPanel implements WorkAreaJPanelInterface MyCanvasEventListener EventListener Runnable*)
TYPE
  WorkAreaJPanel* = POINTER TO WorkAreaJPanelDesc;
  WorkAreaJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_canvasJPanelList*: Object;
    f_canvasHolderJPanel*: Object;
    f_name*: Object;
    f_selectedFrame*: INTEGER;
    f_propertiesJPanel*: Object;
    f_workAreaJTreeJPanel*: Object;
    f_isPlaying*: BOOLEAN;
    f_innerJPanel*: Object;
  END;
VAR
  WorkAreaJPanel__sinit: BOOLEAN;
  WorkAreaJPanel__sv_document*: Object;
PROCEDURE WorkAreaJPanel__sget_document*(): Object; BEGIN WorkAreaJPanel__clinit(); RETURN WorkAreaJPanel__sv_document END WorkAreaJPanel__sget_document;
PROCEDURE WorkAreaJPanel__sset_document*(v: Object): Object; BEGIN WorkAreaJPanel__clinit(); WorkAreaJPanel__sv_document := v; RETURN v END WorkAreaJPanel__sset_document;
PROCEDURE WorkAreaJPanel__clinit*();
BEGIN
    IF WorkAreaJPanel__sinit THEN RETURN END;
    WorkAreaJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkAreaJPanel__clinit;
PROCEDURE WorkAreaJPanel__initFields*(this: WorkAreaJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_isPlaying := FALSE;
END WorkAreaJPanel__initFields;
PROCEDURE WorkAreaJPanel__init_4__pTOII*(this: WorkAreaJPanel; l_name: Object; l_dimension: Object; l_x: INTEGER; l_y: INTEGER);
  VAR
    l_canvasJPanel: Object;
    l_e: Object;
    jres_N75623: Object;
    jexc_N75623: Object;
    jtbrk_N75623: BOOLEAN;
    jtcont_N75623: BOOLEAN;
  PROCEDURE jtry_N75623();
  BEGIN
            WorkAreaJPanel__u_initComponents_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
            this.f_name := l_name;
            WorkAreaJPanel__u_initMyComponents_1__hO(this, l_dimension);
            IF jr_exc # NIL THEN RETURN END;
            this.f_workAreaJTreeJPanel := WorkAreaJTreeJPanel__new_1__hT(this.f_name);
            IF jr_exc # NIL THEN RETURN END;
            l_canvasJPanel := CanvasJPanel__new_4__hOUII(this.f_workAreaJTreeJPanel, WorkAreaJPanel__u_getSize_0__h(this), l_x, l_y);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cLinkedList(this.f_canvasJPanelList, l_canvasJPanel);
            IF jr_exc # NIL THEN RETURN END;
            this.f_selectedFrame := 0;
            jm_set_1__hO__cPropertiesJPanel(this.f_propertiesJPanel, this.f_workAreaJTreeJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cJPanel(this.f_canvasHolderJPanel, jcast_Component(l_canvasJPanel));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75623;
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkAreaJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N75623 := FALSE; jtcont_N75623 := FALSE; jres_N75623 := NIL;
        jtry_N75623(); jres_N75623 := jr_takeExc();
        IF jres_N75623 # NIL THEN
            jexc_N75623 := jr_excObj(jres_N75623);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75623) THEN
                l_e := jexc_N75623;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75623);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END WorkAreaJPanel__init_4__pTOII;
PROCEDURE WorkAreaJPanel__new_4__pTOII*(l_name: Object; l_dimension: Object; l_x: INTEGER; l_y: INTEGER): Object;
  VAR this: WorkAreaJPanel;
BEGIN
    WorkAreaJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkAreaJPanel__init_4__pTOII(this, l_name, l_dimension, l_x, l_y);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkAreaJPanel__new_4__pTOII;
PROCEDURE WorkAreaJPanel__init_2__pOO*(this: WorkAreaJPanel; l_workAreaDom: Object; l_dimension: Object);
  VAR
    l_canvasNodeList: Object;
    l_numberOfFrames: INTEGER;
    l_node: Object;
    l_canvasJPanel: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N76109: Object;
    jexc_N76109: Object;
    jtbrk_N76109: BOOLEAN;
    jtcont_N76109: BOOLEAN;
  PROCEDURE jtry_N76109();
  BEGIN
            WorkAreaJPanel__u_initComponents_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
            this.f_name := jm_getName_0__h__cWorkAreaDom(l_workAreaDom);
            IF jr_exc # NIL THEN RETURN END;
            WorkAreaJPanel__u_initMyComponents_1__hO(this, l_dimension);
            IF jr_exc # NIL THEN RETURN END;
            l_canvasNodeList := jm_getCanvasNodes_0__h__cWorkAreaDom(l_workAreaDom);
            IF jr_exc # NIL THEN RETURN END;
            l_numberOfFrames := jm_size_0__h__cBasicArrayList(l_canvasNodeList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_numberOfFrames) DO
                IF jr_exc # NIL THEN RETURN END;
                l_node := jcast_Node(jm_get_1__hI__cBasicArrayList(l_canvasNodeList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_canvasJPanel := CanvasJPanel__new_3__hOUO(this.f_workAreaJTreeJPanel, WorkAreaJPanel__u_getSize_0__h(this), CanvasDom__new_1__hO(l_node));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cLinkedList(this.f_canvasJPanelList, l_canvasJPanel);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_selectedFrame := 0;
            jm_add_1__hO__cJPanel(this.f_canvasHolderJPanel, jcast_Component(WorkAreaJPanel__u_getCurrentFrame_0__h(this)));
            IF jr_exc # NIL THEN RETURN END;
            jm_set_1__hO__cPropertiesJPanel(this.f_propertiesJPanel, this.f_workAreaJTreeJPanel);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76109;
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkAreaJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N76109 := FALSE; jtcont_N76109 := FALSE; jres_N76109 := NIL;
        jtry_N76109(); jres_N76109 := jr_takeExc();
        IF jres_N76109 # NIL THEN
            jexc_N76109 := jr_excObj(jres_N76109);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76109) THEN
                l_e := jexc_N76109;
            IF LOGGING__s_contains_1__hO(LOGGING__sget_LOADINGERROR()) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Constructor Error"), this, jr_str("WorkAreaJPanel"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76109);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END WorkAreaJPanel__init_2__pOO;
PROCEDURE WorkAreaJPanel__new_2__pOO*(l_workAreaDom: Object; l_dimension: Object): Object;
  VAR this: WorkAreaJPanel;
BEGIN
    WorkAreaJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkAreaJPanel__init_2__pOO(this, l_workAreaDom, l_dimension);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkAreaJPanel__new_2__pOO;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_initMyComponents_1__pO_rV*(l_dimension: Object), EXTENSIBLE;
  VAR
    l_gridBagLayout: Object;
    l_gridBagConstraints: Object;
    l_toolJPanel: Object;
BEGIN
        this.f_workAreaJTreeJPanel := WorkAreaJTreeJPanel__new_1__hT(this.f_name);
        IF jr_exc # NIL THEN RETURN END;
        this.f_canvasHolderJPanel := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setSize_1__hO__cJPanel(this.f_canvasHolderJPanel, l_dimension);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_canvasHolderJPanel, GridLayout__new_2__hII(1, 1));
        IF jr_exc # NIL THEN RETURN END;
        WorkAreaJPanel__u_setSize_1__hO(this.jself, l_dimension);
        IF jr_exc # NIL THEN RETURN END;
        this.f_canvasJPanelList := LinkedList__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_gridBagLayout := GridBagLayout__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_gridBagConstraints := GridBagConstraints__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_innerJPanel, l_gridBagLayout);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_gridx__cGridBagConstraints(l_gridBagConstraints), 0);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_gridy__cGridBagConstraints(l_gridBagConstraints), 0);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_gridwidth__cGridBagConstraints(l_gridBagConstraints), 1);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_fill__cGridBagConstraints(l_gridBagConstraints), GridBagConstraints__sget_BOTH());
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_weightx__cGridBagConstraints(l_gridBagConstraints), 0.05E0);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_weighty__cGridBagConstraints(l_gridBagConstraints), 0.05E0);
        IF jr_exc # NIL THEN RETURN END;
        l_toolJPanel := ToolJPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setConstraints_2__hOO__cGridBagLayout(l_gridBagLayout, l_toolJPanel, l_gridBagConstraints);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPanel(this.f_innerJPanel, l_toolJPanel);
        IF jr_exc # NIL THEN RETURN END;
        l_gridBagConstraints := GridBagConstraints__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_gridx__cGridBagConstraints(l_gridBagConstraints), 1);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_gridy__cGridBagConstraints(l_gridBagConstraints), 0);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_gridwidth__cGridBagConstraints(l_gridBagConstraints), 6);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_fill__cGridBagConstraints(l_gridBagConstraints), GridBagConstraints__sget_BOTH());
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_weightx__cGridBagConstraints(l_gridBagConstraints), 1);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_weighty__cGridBagConstraints(l_gridBagConstraints), 1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setConstraints_2__hOO__cGridBagLayout(l_gridBagLayout, this.f_canvasHolderJPanel, l_gridBagConstraints);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPanel(this.f_innerJPanel, this.f_canvasHolderJPanel);
        IF jr_exc # NIL THEN RETURN END;
        l_gridBagConstraints := GridBagConstraints__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_gridx__cGridBagConstraints(l_gridBagConstraints), 8);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_gridy__cGridBagConstraints(l_gridBagConstraints), 0);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_gridwidth__cGridBagConstraints(l_gridBagConstraints), GridBagConstraints__sget_REMAINDER());
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_fill__cGridBagConstraints(l_gridBagConstraints), GridBagConstraints__sget_BOTH());
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_weightx__cGridBagConstraints(l_gridBagConstraints), 0.1E0);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_weighty__cGridBagConstraints(l_gridBagConstraints), 0.1E0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_propertiesJPanel := PropertiesJPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setConstraints_2__hOO__cGridBagLayout(l_gridBagLayout, this.f_propertiesJPanel, l_gridBagConstraints);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPanel(this.f_innerJPanel, this.f_propertiesJPanel);
        IF jr_exc # NIL THEN RETURN END;
        MyCanvasEventService__s_addListener_1__hO(jcast_MyCanvasEventListener(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_initMyComponents_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_getCanvasHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_canvasJPanelHashMap: Object;
    l_size: INTEGER;
    l_canvasJPanel: Object;
    l_index: INTEGER;
BEGIN
        l_canvasJPanelHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cLinkedList(this.f_canvasJPanelList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_canvasJPanel := jcast_CanvasJPanel(jm_get_1__hI__cLinkedList(this.f_canvasJPanelList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hOO__cHashMap(l_canvasJPanelHashMap, jm_getTreeNode_0__h__cCanvasJPanel(l_canvasJPanel), Integer__new_1__hI(l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_canvasJPanelHashMap;
    RETURN NIL;
END m_getCanvasHashMap_0__p_rO;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_play_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_isPlaying := TRUE;
END m_play_0__p_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_stop_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_isPlaying := FALSE;
END m_stop_0__p_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_isPlaying_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_isPlaying;
    RETURN FALSE;
END m_isPlaying_0__p_rZ;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_setName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_value;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_disableCanvas_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_removeAll_0__h__cJPanel(this.f_canvasHolderJPanel);
        IF jr_exc # NIL THEN RETURN END;
END m_disableCanvas_0__p_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_enableCanvas_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cJPanel(this.f_canvasHolderJPanel, jcast_Component(WorkAreaJPanel__u_getCurrentFrame_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_enableCanvas_0__p_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_deselect_0__p_rV*(), EXTENSIBLE;
BEGIN
        WorkAreaJPanel__super_setVisible_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_deselect_0__p_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_select_0__p_rV*(), EXTENSIBLE;
  VAR
    l_component: Object;
BEGIN
        WorkAreaJPanel__super_setVisible_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getComponentCount_0__h__cJPanel(this.f_canvasHolderJPanel) = 1) THEN
            l_component := jm_getComponent_1__hI__cJPanel(this.f_canvasHolderJPanel, 0);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_component # NIL) THEN
                jm_repaint_0__h__cComponent(l_component);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_select_0__p_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_changeZoom_1__pI_rV*(l_factor: INTEGER), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_canvasJPanel: Object;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cLinkedList(this.f_canvasJPanelList);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_canvasJPanel := jcast_CanvasJPanel(jm_get_1__hI__cLinkedList(this.f_canvasJPanelList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_setZoom_1__hI__cGrid(jm_getGrid_0__h__cCanvasJPanel(l_canvasJPanel), (jm_getZoom_0__h__cGrid(jm_getGrid_0__h__cCanvasJPanel(l_canvasJPanel)) + l_factor));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_changeZoom_1__pI_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_getCurrentFrame_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_CanvasJPanel(jm_get_1__hI__cLinkedList(this.f_canvasJPanelList, this.f_selectedFrame));
    RETURN NIL;
END m_getCurrentFrame_0__p_rO;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_initDuplicate_1__pO_rV*(l_newCanvasJPanel: Object), EXTENSIBLE;
BEGIN
        IF (l_newCanvasJPanel # NIL) THEN
            jm_add_1__hO__cLinkedList(this.f_canvasJPanelList, l_newCanvasJPanel);
            IF jr_exc # NIL THEN RETURN END;
            WorkAreaJPanel__u_select_1__hI(this.jself, (jm_size_0__h__cLinkedList(this.f_canvasJPanelList) - 1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initDuplicate_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_duplicate_1__pO_rV*(l_treeNode: Object), EXTENSIBLE;
  VAR
    l_canvasJPanelHashMap: Object;
    l_frameInteger: Object;
    l_canvasJPanel: Object;
BEGIN
        l_canvasJPanelHashMap := WorkAreaJPanel__u_getCanvasHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_containsKey_1__hO__cHashMap(l_canvasJPanelHashMap, l_treeNode) THEN
            l_frameInteger := jcast_Integer(jm_get_1__hO__cHashMap(l_canvasJPanelHashMap, l_treeNode));
            IF jr_exc # NIL THEN RETURN END;
            l_canvasJPanel := jcast_CanvasJPanel(jm_get_1__hI__cLinkedList(this.f_canvasJPanelList, jm_intValue_0__h__cInteger(l_frameInteger)));
            IF jr_exc # NIL THEN RETURN END;
            WorkAreaJPanel__u_initDuplicate_1__hO(this.jself, jm_duplicate_0__h__cCanvasJPanel(l_canvasJPanel));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_duplicate_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_autoRotate_2__pII_rV*(l_increments: INTEGER; l_totalAngle: INTEGER), EXTENSIBLE;
  VAR
    l_incrementAngle: INTEGER;
    l_canvasJPanel: Object;
    l_newCanvasJPanel: Object;
    l_index: INTEGER;
BEGIN
        l_incrementAngle := (jr_idiv(l_totalAngle, l_increments));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 1;
        WHILE (l_index < l_increments) DO
            IF jr_exc # NIL THEN RETURN END;
            l_canvasJPanel := jcast_CanvasJPanel(WorkAreaJPanel__u_getCurrentFrame_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_newCanvasJPanel := jm_duplicate_0__h__cCanvasJPanel(l_canvasJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_setAngle_1__hI__cCanvasJPanel(l_newCanvasJPanel, (l_incrementAngle * l_index));
            IF jr_exc # NIL THEN RETURN END;
            WorkAreaJPanel__u_initDuplicate_1__hO(this.jself, l_newCanvasJPanel);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_autoRotate_2__pII_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_explodeAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_canvasJPanel: Object;
BEGIN
        l_canvasJPanel := jcast_CanvasJPanel(WorkAreaJPanel__u_getCurrentFrame_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_explodeAll_0__h__cCanvasJPanel(l_canvasJPanel);
        IF jr_exc # NIL THEN RETURN END;
END m_explodeAll_0__p_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_autoExplode_2__pII_rV*(l_numberOfFrames: INTEGER; l_explodeType: INTEGER), EXTENSIBLE;
  VAR
    l_canvasJPanel: Object;
    l_newCanvasJPanel: Object;
    l_index: INTEGER;
BEGIN
        l_index := 1;
        WHILE (l_index < l_numberOfFrames) DO
            IF jr_exc # NIL THEN RETURN END;
            l_canvasJPanel := jcast_CanvasJPanel(WorkAreaJPanel__u_getCurrentFrame_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_newCanvasJPanel := jm_duplicate_0__h__cCanvasJPanel(l_canvasJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_explode_2__hII__cCanvasJPanel(l_newCanvasJPanel, (l_index + 1), l_explodeType);
            IF jr_exc # NIL THEN RETURN END;
            WorkAreaJPanel__u_initDuplicate_1__hO(this.jself, l_newCanvasJPanel);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_autoExplode_2__pII_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_autoMirror_0__p_rV*(), EXTENSIBLE;
  VAR
    l_canvasJPanel: Object;
    l_newCanvasJPanel: Object;
BEGIN
        l_canvasJPanel := jcast_CanvasJPanel(WorkAreaJPanel__u_getCurrentFrame_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_newCanvasJPanel := jm_duplicate_0__h__cCanvasJPanel(l_canvasJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_mirror_0__h__cCanvasJPanel(l_newCanvasJPanel);
        IF jr_exc # NIL THEN RETURN END;
        WorkAreaJPanel__u_initDuplicate_1__hO(this.jself, l_newCanvasJPanel);
        IF jr_exc # NIL THEN RETURN END;
END m_autoMirror_0__p_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_select_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
  VAR
    l_canvasJPanel: Object;
BEGIN
        IF (l_index < jm_size_0__h__cLinkedList(this.f_canvasJPanelList)) THEN
            l_canvasJPanel := jcast_CanvasJPanel(jm_get_1__hI__cLinkedList(this.f_canvasJPanelList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_canvasJPanel # NIL) THEN
                jm_removeAll_0__h__cJPanel(this.f_canvasHolderJPanel);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cJPanel(this.f_canvasHolderJPanel, l_canvasJPanel);
                IF jr_exc # NIL THEN RETURN END;
                this.f_selectedFrame := l_index;
                jm_changed_0__h__cCanvasJPanel(l_canvasJPanel);
                IF jr_exc # NIL THEN RETURN END;
                jm_repaint_0__h__cJPanel(this.f_canvasHolderJPanel);
                IF jr_exc # NIL THEN RETURN END;
                jm_repaint_0__h__cCanvasJPanel(l_canvasJPanel);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_select_1__pI_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_select_1__pO_rV*(l_treeNode: Object), EXTENSIBLE;
  VAR
    l_canvasJPanelHashMap: Object;
    l_frameInteger: Object;
BEGIN
        l_canvasJPanelHashMap := WorkAreaJPanel__u_getCanvasHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_frameInteger := jcast_Integer(jm_get_1__hO__cHashMap(l_canvasJPanelHashMap, l_treeNode));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_frameInteger # NIL) THEN
            WorkAreaJPanel__u_select_1__hI(this.jself, jm_intValue_0__h__cInteger(l_frameInteger));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_select_1__pO_rV;
PROCEDURE WorkAreaJPanel__s_getDocument_0__p*(): Object;
BEGIN
    WorkAreaJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WorkAreaJPanel__sget_document();
    RETURN NIL;
END WorkAreaJPanel__s_getDocument_0__p;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_toDocument_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_workAreaNode: Object;
    l_nameNode: Object;
    l_nameTextNode: Object;
    l_framesNode: Object;
    l_size: INTEGER;
    l_canvasJPanel: Object;
    l_index: INTEGER;
BEGIN
        jr_setget(WorkAreaJPanel__sget_document(), jm_createDocument_0__h__cDomHelper(DomHelper__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_workAreaNode := jm_createElement_1__hT__cDocument(WorkAreaJPanel__sget_document(), WorkAreaDom__sget_WORKAREA());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nameNode := jm_createElement_1__hT__cDocument(WorkAreaJPanel__sget_document(), WorkAreaDom__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nameTextNode := jm_createTextNode_1__hT__cDocument(WorkAreaJPanel__sget_document(), this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_nameNode, l_nameTextNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_framesNode := jm_createElement_1__hT__cDocument(WorkAreaJPanel__sget_document(), WorkAreaDom__sget_FRAMES());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cLinkedList(this.f_canvasJPanelList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_canvasJPanel := jcast_CanvasJPanel(jm_get_1__hI__cLinkedList(this.f_canvasJPanelList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_framesNode, jm_toDom_0__h__cCanvasJPanel(l_canvasJPanel));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_workAreaNode, l_nameNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_workAreaNode, l_framesNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cDocument(WorkAreaJPanel__sget_document(), l_workAreaNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WorkAreaJPanel__uget_document(this.jself);
    RETURN NIL;
END m_toDocument_0__p_rO;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_innerJPanel := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        WorkAreaJPanel__u_setLayout_1__hO(this.jself, GridLayout__new_2__hII(1, 1));
        IF jr_exc # NIL THEN RETURN END;
        jm_addKeyListener_1__hO__cJPanel(this.f_innerJPanel, WorkAreaJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        WorkAreaJPanel__u_add_1__hO(this.jself, this.f_innerJPanel);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_innerJPanelKeyReleased_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setStatus_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_str("Key Pressed1"));
        IF jr_exc # NIL THEN RETURN END;
END m_innerJPanelKeyReleased_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_innerJPanelKeyPressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setStatus_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_str("Key Pressed2"));
        IF jr_exc # NIL THEN RETURN END;
END m_innerJPanelKeyPressed_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_innerJPanelKeyTyped_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setStatus_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_str("Key Pressed3"));
        IF jr_exc # NIL THEN RETURN END;
END m_innerJPanelKeyTyped_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_keyPressed_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
BEGIN
        jm_keyPressed_1__hO__cCanvasJPanel(WorkAreaJPanel__u_getCurrentFrame_0__h(this.jself), l_keyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressed_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_keyReleased_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
BEGIN
END m_keyReleased_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_keyTyped_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
BEGIN
END m_keyTyped_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_delete_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_canvasJPanelHashMap: Object;
    l_frameInt: Object;
BEGIN
        l_canvasJPanelHashMap := WorkAreaJPanel__u_getCanvasHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_containsKey_1__hO__cHashMap(l_canvasJPanelHashMap, jm_getTreeNode_0__h__cMyCanvasEvent(l_evt)) THEN
            jm_removeAll_0__h__cJPanel(this.f_canvasHolderJPanel);
            IF jr_exc # NIL THEN RETURN END;
            l_frameInt := jcast_Integer(jm_get_1__hO__cHashMap(l_canvasJPanelHashMap, jm_getTreeNode_0__h__cMyCanvasEvent(l_evt)));
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hI__cLinkedList(this.f_canvasJPanelList, jm_intValue_0__h__cInteger(l_frameInt));
            IF jr_exc # NIL THEN RETURN END;
            WorkAreaJPanel__u_select_1__hI(this.jself, jm_intValue_0__h__cInteger(l_frameInt));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_delete_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_duplicate_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        WorkAreaJPanel__u_duplicate_1__hO(this.jself, jm_getTreeNode_0__h__cMyCanvasEvent(l_evt));
        IF jr_exc # NIL THEN RETURN END;
END m_duplicate_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_select_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        WorkAreaJPanel__u_select_1__hO(this.jself, jm_getTreeNode_0__h__cMyCanvasEvent(l_evt));
        IF jr_exc # NIL THEN RETURN END;
        jm_setStatus_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_str("Frame Selected"));
        IF jr_exc # NIL THEN RETURN END;
END m_select_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_rotate_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_canvasJPanelHashMap: Object;
    l_treeNode: Object;
    l_frameInt: Object;
    l_canvasJPanel: Object;
BEGIN
        l_canvasJPanelHashMap := WorkAreaJPanel__u_getCanvasHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_treeNode := jm_getTreeNode_0__h__cMyCanvasEvent(l_evt);
        IF jr_exc # NIL THEN RETURN END;
        l_frameInt := jcast_Integer(jm_get_1__hO__cHashMap(l_canvasJPanelHashMap, jm_getTreeNode_0__h__cMyCanvasEvent(l_evt)));
        IF jr_exc # NIL THEN RETURN END;
        l_canvasJPanel := jcast_CanvasJPanel(jm_get_1__hI__cLinkedList(this.f_canvasJPanelList, jm_intValue_0__h__cInteger(l_frameInt)));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_canvasJPanel # NIL) THEN
            jm_addAngle_1__hD__cCanvasJPanel(l_canvasJPanel, jm_getAngle_0__h__cMyCanvasEvent(l_evt));
            IF jr_exc # NIL THEN RETURN END;
            WorkAreaJPanel__u_select_1__hI(this.jself, jm_intValue_0__h__cInteger(l_frameInt));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setStatus_1__hT__cStatusFactory(StatusFactory__s_getInstance_0__h(), jr_str("Canvas Rotated"));
        IF jr_exc # NIL THEN RETURN END;
END m_rotate_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_explode_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        WorkAreaJPanel__u_explodeAll_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_explode_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_autoExplode_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        WorkAreaJPanel__u_autoExplode_2__hII(this.jself, 10, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_autoExplode_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_center_0__p_rV*(), EXTENSIBLE;
  VAR
    l_canvasJPanel: Object;
BEGIN
        l_canvasJPanel := jcast_CanvasJPanel(WorkAreaJPanel__u_getCurrentFrame_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_center_0__h__cCanvasJPanel(l_canvasJPanel);
        IF jr_exc # NIL THEN RETURN END;
END m_center_0__p_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_center_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        WorkAreaJPanel__u_center_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_center_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanelDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N84421: Object;
    jexc_N84421: Object;
    jtbrk_N84421: BOOLEAN;
    jtcont_N84421: BOOLEAN;
  PROCEDURE jtry_N84421();
  BEGIN
            WHILE TRUE DO
                IF WorkAreaJPanel__u_isPlaying_0__h(this.jself) THEN
                    l_size := jm_size_0__h__cLinkedList(this.f_canvasJPanelList);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := 0;
                    LOOP
                        IF ~((l_index < l_size)) THEN EXIT END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF (~WorkAreaJPanel__u_isPlaying_0__h(this.jself)) THEN
                            EXIT;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        WorkAreaJPanel__u_select_1__hI(this.jself, l_index);
                        IF jr_exc # NIL THEN RETURN END;
                        Thread__s_sleep_1__hI(100);
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                ELSE
                    Thread__s_sleep_1__hI(500);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                Thread__s_sleep_1__hI(250);
                IF jr_exc # NIL THEN RETURN END;
            END;
  END jtry_N84421;
BEGIN
        jtbrk_N84421 := FALSE; jtcont_N84421 := FALSE; jres_N84421 := NIL;
        jtry_N84421(); jres_N84421 := jr_takeExc();
        IF jres_N84421 # NIL THEN
            jexc_N84421 := jr_excObj(jres_N84421);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N84421) THEN
                l_e := jexc_N84421;
            ELSE
                jr_throw(jres_N84421);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

(*jclass WorkAreaJPanel_1 extends KeyAdapter*)
(*jouter WorkAreaJPanel_1 WorkAreaJPanel inner*)
TYPE
  WorkAreaJPanel_1* = POINTER TO WorkAreaJPanel_1Desc;
  WorkAreaJPanel_1Desc* = EXTENSIBLE RECORD (KeyAdapterDesc)
    f_jouter_WorkAreaJPanel_1*: Object;
  END;
VAR
  WorkAreaJPanel_1__sinit: BOOLEAN;
PROCEDURE WorkAreaJPanel_1__clinit*(); BEGIN END WorkAreaJPanel_1__clinit;
PROCEDURE WorkAreaJPanel_1__initFields*(this: WorkAreaJPanel_1);
BEGIN
END WorkAreaJPanel_1__initFields;
PROCEDURE WorkAreaJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: WorkAreaJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_WorkAreaJPanel_1 := l_jouter;
    KeyAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    WorkAreaJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkAreaJPanel_1__anew;
PROCEDURE (VAR this: WorkAreaJPanel_1Desc) m_keyTyped_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                WorkAreaJPanel_1__u_innerJPanelKeyTyped_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_keyTyped_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanel_1Desc) m_keyPressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                WorkAreaJPanel_1__u_innerJPanelKeyPressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_keyPressed_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJPanel_1Desc) m_keyReleased_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                WorkAreaJPanel_1__u_innerJPanelKeyReleased_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_keyReleased_1__pO_rV;

