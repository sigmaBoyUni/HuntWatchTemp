#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class SortVersion : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "SortVersion", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_NlsVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NlsVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_NlsVersion(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NlsVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SortId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SortId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			void set_m_SortId(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SortId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
