#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class PolyTree : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "PolyTree", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.PolyNode> */
			template <typename T = void* /*GENERICTYPE*/> T m_AllPolys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllPolys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.PolyNode> */
			void set_m_AllPolys(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AllPolys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.PolyNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFirst() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirst", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Total() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Total", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
