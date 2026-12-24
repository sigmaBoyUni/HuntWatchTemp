#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class ConstructionCall : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "ConstructionCall", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Activation.IActivator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _activator() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activator");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Activation.IActivator */
					void set__activator(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activator");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _activationAttributes() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activationAttributes");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object[] */
					void set__activationAttributes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_activationAttributes");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.IList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _contextProperties() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_contextProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.IList */
					void set__contextProperties(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_contextProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> T _activationType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activationType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Type */
					void set__activationType(BNM::MonoType* value) {
						static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_activationType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _activationTypeName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activationTypeName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__activationTypeName(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_activationTypeName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _isContextOk() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isContextOk");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__isContextOk(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isContextOk");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Proxies.RemotingProxy */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _sourceProxy() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceProxy");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Proxies.RemotingProxy */
					void set__sourceProxy(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sourceProxy");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitDictionary() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitDictionary", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsContextOk() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsContextOk", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_IsContextOk(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsContextOk", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> T get_ActivationType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActivationType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_ActivationTypeName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActivationTypeName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Activation.IActivator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Activator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Activator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Activator(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Activator", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_CallSiteActivationAttributes() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CallSiteActivationAttributes", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetActivationAttributes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActivationAttributes", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributes);
					}
					/* @brief Orig Type: System.Collections.IList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ContextProperties() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContextProperties", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitMethodProperty(BNM::Structures::Mono::String* key, BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitMethodProperty", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
					}
					/* @brief Orig Type: System.Collections.IDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Proxies.RemotingProxy */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SourceProxy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SourceProxy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_SourceProxy(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SourceProxy", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					
				};
			}
		}
	}
}
