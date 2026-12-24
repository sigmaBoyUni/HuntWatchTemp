#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Resources {
		class ResourceFallbackManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Resources", "ResourceFallbackManager", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_startingCulture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_startingCulture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			void set_m_startingCulture(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_startingCulture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_neutralResourcesCulture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_neutralResourcesCulture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			void set_m_neutralResourcesCulture(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_neutralResourcesCulture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_useParents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_useParents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_useParents(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_useParents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Globalization.CultureInfo> */
			template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
