function varargout = untitled2(varargin)

gui_Singleton = 1;
gui_State = struct('gui_Name',       mfilename, ...
                   'gui_Singleton',  gui_Singleton, ...
                   'gui_OpeningFcn', @untitled2_OpeningFcn, ...
                   'gui_OutputFcn',  @untitled2_OutputFcn, ...
                   'gui_LayoutFcn',  [] , ...
                   'gui_Callback',   []);
if nargin && ischar(varargin{1})
    gui_State.gui_Callback = str2func(varargin{1});
end

if nargout
    [varargout{1:nargout}] = gui_mainfcn(gui_State, varargin{:});
else
    gui_mainfcn(gui_State, varargin{:});
end

function untitled2_OpeningFcn(hObject, eventdata, handles, varargin)
handles.output = hObject;
guidata(hObject, handles);

function varargout = untitled2_OutputFcn(hObject, eventdata, handles) 
varargout{1} = handles.output;

function editNumerator_Callback(hObject, eventdata, handles)
function editNumerator_CreateFcn(hObject, eventdata, handles)
if ispc && isequal(get(hObject,'BackgroundColor'), get(0,'defaultUicontrolBackgroundColor'))
    set(hObject,'BackgroundColor','white');
end

function editDenominator_Callback(hObject, eventdata, handles)
function editDenominator_CreateFcn(hObject, eventdata, handles)
if ispc && isequal(get(hObject,'BackgroundColor'), get(0,'defaultUicontrolBackgroundColor'))
    set(hObject,'BackgroundColor','white');
end

function pushbutton1_Callback(hObject, eventdata, handles)
    num = str2num(get(handles.editNumerator, 'String'));  
    den = str2num(get(handles.editDenominator, 'String'));  
    if isempty(num) || isempty(den)
        set(handles.textStability, 'String', '请正确输入分子和分母系数');
        return;
    end
    
    sys = tf(num, den);
 
    axes(handles.axes1);
    bodeplot(sys);
    title('伯德图');
    
    axes(handles.axes2);
    stepplot(sys);
    title('阶跃响应');
    if isstable(sys)
        set(handles.textStability, 'String', '系统稳定');
    else
        set(handles.textStability, 'String', '系统不稳定');
    end
