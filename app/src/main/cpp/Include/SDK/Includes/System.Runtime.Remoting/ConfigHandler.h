#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class ConfigHandler : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "ConfigHandler", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T typeEntries() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeEntries");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.ArrayList */
				void set_typeEntries(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("typeEntries");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T channelInstances() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("channelInstances");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.ArrayList */
				void set_channelInstances(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("channelInstances");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.ChannelData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T currentChannel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentChannel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.ChannelData */
				void set_currentChannel(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentChannel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Stack */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T currentProviderData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentProviderData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Stack */
				void set_currentProviderData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentProviderData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T currentClientUrl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentClientUrl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_currentClientUrl(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currentClientUrl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T appName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("appName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_appName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("appName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T currentXmlPath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentXmlPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_currentXmlPath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currentXmlPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T onlyDelayedChannels() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onlyDelayedChannels");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_onlyDelayedChannels(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("onlyDelayedChannels");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ValidatePath(BNM::Structures::Mono::String* element, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* paths) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidatePath", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, paths);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckPath(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckPath", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStartParsing(BNM::IL2CPP::Il2CppObject* parser) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartParsing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parser);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnProcessingInstruction(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* text) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnProcessingInstruction", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, text);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnIgnorableWhitespace(BNM::Structures::Mono::String* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnIgnorableWhitespace", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStartElement(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartElement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, attrs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ParseElement(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseElement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, attrs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEndElement(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEndElement", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadCustomProviderData(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCustomProviderData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, attrs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadLifetine(BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLifetine", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs);
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ParseTime(BNM::Structures::Mono::String* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseTime", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadChannel(BNM::IL2CPP::Il2CppObject* attrs, bool isTemplate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChannel", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs, isTemplate);
				}
				/* @brief Orig Type: System.Runtime.Remoting.ProviderData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadProvider(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* attrs, bool isTemplate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadProvider", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, attrs, isTemplate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadClientActivated(BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadClientActivated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadServiceActivated(BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadServiceActivated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadClientWellKnown(BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadClientWellKnown", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadServiceWellKnown(BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadServiceWellKnown", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadInteropXml(BNM::IL2CPP::Il2CppObject* attrs, bool isElement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInteropXml", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs, isElement);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadPreload(BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPreload", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetNotNull(BNM::IL2CPP::Il2CppObject* attrs, BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNotNull", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs, name);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ExtractAssembly(BNM::IL2CPP::Il2CppObject* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractAssembly", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnChars(BNM::Structures::Mono::String* ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnChars", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ch);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEndParsing(BNM::IL2CPP::Il2CppObject* parser) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEndParsing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parser);
				}
				
			};
		}
	}
}
