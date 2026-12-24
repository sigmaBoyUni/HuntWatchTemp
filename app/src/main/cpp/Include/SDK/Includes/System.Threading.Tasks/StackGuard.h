#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class StackGuard : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "StackGuard", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_inliningDepth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_inliningDepth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_inliningDepth(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_inliningDepth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MAX_UNCHECKED_INLINING_DEPTH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_UNCHECKED_INLINING_DEPTH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MAX_UNCHECKED_INLINING_DEPTH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_UNCHECKED_INLINING_DEPTH");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryBeginInliningScope() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryBeginInliningScope", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndInliningScope() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInliningScope", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
